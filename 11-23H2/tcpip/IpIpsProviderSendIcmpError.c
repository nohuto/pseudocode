/*
 * XREFs of IpIpsProviderSendIcmpError @ 0x1C01959D0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C004919C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppGetScopeId @ 0x1C0079918 (IppGetScopeId.c)
 *     IppFindNextHopAndSource @ 0x1C0079964 (IppFindNextHopAndSource.c)
 *     IppFindInterfaceByIndex @ 0x1C007BE18 (IppFindInterfaceByIndex.c)
 *     IppSendControl @ 0x1C00838AC (IppSendControl.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_S @ 0x1C016A934 (WPP_SF_S.c)
 *     IppAllocateIcmpError @ 0x1C01913DC (IppAllocateIcmpError.c)
 *     IppRateLimitIcmpOnInterface @ 0x1C0191510 (IppRateLimitIcmpOnInterface.c)
 *     IppIpsLogRouteLookupFailures @ 0x1C0197A28 (IppIpsLogRouteLookupFailures.c)
 *     WPP_SF_SD @ 0x1C01988F8 (WPP_SF_SD_ea_1C01988F8.c)
 */

void __fastcall IpIpsProviderSendIcmpError(__int64 a1, int a2, int a3, __int64 a4, char a5, char a6, int a7)
{
  __int64 v7; // r15
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v14; // r14
  volatile signed __int32 *InterfaceByIndex; // rax
  __int64 v16; // rdi
  __int64 v17; // rcx
  PVOID v18; // rax
  __int64 v19; // rdx
  unsigned int ScopeId; // eax
  int NextHopAndSource; // eax
  ULONG v22; // esi
  __int64 v23; // r9
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  PVOID v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28[26]; // [rsp+78h] [rbp-90h] BYREF
  int v29; // [rsp+178h] [rbp+70h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v11 = 0LL;
  memset(v28, 0, sizeof(v28));
  v24 = 0LL;
  v25 = 0LL;
  v29 = 0;
  v26 = 0LL;
  v27 = 0LL;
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
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x41u,
            (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
            (const wchar_t *)(a1 + 28));
        }
      }
      else
      {
        LOBYTE(v28[25]) = a5;
        BYTE1(v28[25]) = a6;
        HIDWORD(v28[25]) = a7;
        v16 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
        v17 = *(_QWORD *)(v16 + 8);
        if ( (int *)v7 == &Ipv4Global )
        {
          if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
            v18 = *(PVOID *)(v17 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v19 = *(unsigned int *)(v16 + 16) + 12LL;
        }
        else
        {
          if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
            v18 = *(PVOID *)(v17 + 24);
          else
            v18 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v19 = *(unsigned int *)(v16 + 16) + 8LL;
        }
        v28[18] = (__int64)v18 + v19;
        ScopeId = IppGetScopeId((__int64)v11, (__int64)v18 + v19);
        NextHopAndSource = IppFindNextHopAndSource(
                             *(_QWORD **)v11,
                             (__int64)v11,
                             (char *)v28[18],
                             ScopeId,
                             0LL,
                             &v24,
                             (__int64)&v25,
                             0LL,
                             &v29);
        if ( NextHopAndSource >= 0 )
        {
          v28[5] = v24;
          v28[14] = v25;
          v22 = *(_DWORD *)(v16 + 24);
          if ( v22 >= *(_DWORD *)(v7 + 19688) )
            v22 = *(_DWORD *)(v7 + 19688);
          if ( (int)IppAllocateIcmpError(v28, &v26, (unsigned int)*(unsigned __int16 *)(v7 + 40) + 24, v22) >= 0 )
          {
            RtlCopyMdlToBuffer(*(_QWORD *)(v16 + 32), *(unsigned int *)(v16 + 40), v26, v22, &v27);
            IppSendControl(0, v7, v28, v23);
          }
        }
        else
        {
          IppIpsLogRouteLookupFailures(
            a1,
            (unsigned int)"IpIpsProviderSendIcmpError",
            *(_QWORD *)v11,
            v28[18],
            *((_DWORD *)v11 + 2),
            -1,
            NextHopAndSource);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        64,
        (unsigned int)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
        a1 + 28,
        a3);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      63,
      (unsigned int)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
      a1 + 28,
      a2);
  }
  if ( v28[5] )
  {
    if ( *(_DWORD *)v28[5] == 1634496585 )
    {
      IppDereferenceLocalAddress(v28[5]);
    }
    else if ( *(_DWORD *)v28[5] == 1701736521 )
    {
      IppDereferenceNeighbor(v28[5]);
    }
  }
  if ( v28[14] )
    IppDereferenceLocalAddress(v28[14]);
  if ( v14 )
    IppDereferenceCompartment((PVOID)v14);
  if ( v11 )
    IppDereferenceInterface((PVOID)v11);
}
