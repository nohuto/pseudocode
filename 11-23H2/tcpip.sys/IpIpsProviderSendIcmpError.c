/*
 * XREFs of IpIpsProviderSendIcmpError
 * Callers:
 *     <none>
 * Callees:
 *     IppAllocateIcmpError
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindNextHopAndSource
 *     IppGetScopeId
 *     IppIpsLogRouteLookupFailures
 *     IppRateLimitIcmpOnInterface
 *     IppSendControl
 *     memset
 *     WPP_SF_S
 *     WPP_SF_SD
 */

void __fastcall IpIpsProviderSendIcmpError(__int64 a1, int a2, int a3, __int64 a4, char a5, char a6, int a7)
{
  __int64 v7; // r15
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v14; // r14
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  unsigned __int16 v16; // dx
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  PVOID v20; // rax
  __int64 v21; // rdx
  unsigned int ScopeId; // eax
  int NextHopAndSource; // eax
  ULONG v24; // esi
  int v25; // [rsp+28h] [rbp-E0h]
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30[26]; // [rsp+78h] [rbp-90h] BYREF
  int v31; // [rsp+178h] [rbp+70h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v11 = 0LL;
  memset(v30, 0, sizeof(v30));
  v26 = 0LL;
  v27 = 0LL;
  v31 = 0;
  v28 = 0LL;
  v29 = 0LL;
  CompartmentById = IppFindCompartmentById(v7, a2);
  v14 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
    v11 = InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      if ( IppRateLimitIcmpOnInterface((__int64)InterfaceByIndex) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
        {
          WPP_SF_S(
            WPP_GLOBAL_Control->Logger,
            0x41u,
            (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
            (const wchar_t *)(a1 + 28));
        }
      }
      else
      {
        LOBYTE(v30[25]) = a5;
        BYTE1(v30[25]) = a6;
        HIDWORD(v30[25]) = a7;
        v18 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
        v19 = *(_QWORD *)(v18 + 8);
        if ( (int *)v7 == &Ipv4Global )
        {
          if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
          {
            v20 = *(PVOID *)(v19 + 24);
          }
          else
          {
            v20 = MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          v21 = *(unsigned int *)(v18 + 16) + 12LL;
        }
        else
        {
          if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
          {
            v20 = *(PVOID *)(v19 + 24);
          }
          else
          {
            v20 = MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          v21 = *(unsigned int *)(v18 + 16) + 8LL;
        }
        v30[18] = (__int64)v20 + v21;
        ScopeId = IppGetScopeId((unsigned int *)v11, (__int64)v20 + v21);
        NextHopAndSource = IppFindNextHopAndSource(
                             *(_QWORD **)v11,
                             (__int64)v11,
                             (unsigned __int8 *)v30[18],
                             ScopeId,
                             0LL,
                             &v26,
                             (__int64)&v27,
                             0LL,
                             &v31);
        if ( NextHopAndSource >= 0 )
        {
          v30[5] = v26;
          v30[14] = v27;
          v24 = *(_DWORD *)(v18 + 24);
          if ( v24 >= *(_DWORD *)(v7 + 19688) )
          {
            v24 = *(_DWORD *)(v7 + 19688);
          }
          if ( (int)IppAllocateIcmpError(v30, (PVOID *)&v28, (unsigned int)*(unsigned __int16 *)(v7 + 40) + 24, v24) >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v18 + 32), *(unsigned int *)(v18 + 40), v28, v24, (__int64)&v29);
            IppSendControl(0, v7, (__int64)v30);
          }
        }
        else
        {
          IppIpsLogRouteLookupFailures(
            a1,
            "IpIpsProviderSendIcmpError",
            *(_QWORD *)v11,
            v30[18],
            *((_DWORD *)v11 + 2),
            -1,
            NextHopAndSource);
        }
      }
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        v16 = 64;
        v25 = a3;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      v16 = 63;
      v25 = a2;
LABEL_6:
      WPP_SF_SD(
        v15->Logger,
        v16,
        (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
        (const wchar_t *)(a1 + 28),
        v25);
    }
  }
  if ( v30[5] )
  {
    if ( *(_DWORD *)v30[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v30[5]);
    }
    else if ( *(_DWORD *)v30[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v30[5]);
    }
  }
  if ( v30[14] )
  {
    IppDereferenceLocalAddress(v30[14]);
  }
  if ( v14 )
  {
    IppDereferenceCompartment((PVOID)v14);
  }
  if ( v11 )
  {
    IppDereferenceInterface((PVOID)v11);
  }
}
