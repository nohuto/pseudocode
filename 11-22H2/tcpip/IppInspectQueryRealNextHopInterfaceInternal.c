/*
 * XREFs of IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DE990
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0049ED8 (IppProcessPhysicalInterfaceRequest.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B33E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C00DE836 (IppInspectQueryRealNextHopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C017E7C0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C019D1A8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppGetNextHopFromPath @ 0x1C004A3EC (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x1C007A010 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C007D7A0 (Ipv6AddressType.c)
 *     IppFindInterfaceByLuid @ 0x1C007E9D8 (IppFindInterfaceByLuid.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall IppInspectQueryRealNextHopInterfaceInternal(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 **a3,
        _QWORD *a4,
        char a5)
{
  _QWORD *v6; // r14
  __int64 NextHopFromPath; // rdi
  volatile signed __int32 *v8; // r15
  int *v9; // rbp
  unsigned int v10; // ebx
  __int64 v12; // rsi
  __int16 v13; // r13
  __int64 (__fastcall *v14)(_QWORD); // rax
  __int16 v15; // ax
  volatile signed __int32 *CompartmentById; // rax
  signed __int64 v17; // rcx
  signed __int64 v18; // rax
  char v19; // cl
  char v20; // al
  volatile signed __int32 *v21; // rax
  signed __int64 v22; // rcx
  signed __int64 v23; // rax
  _QWORD *v24; // r14
  volatile signed __int32 *v25; // rax
  UCHAR *v26; // rcx
  int v27; // eax
  __int64 v28; // r9
  __int64 (__fastcall *v29)(_QWORD, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD); // rax
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v31; // rax
  char v32; // [rsp+50h] [rbp-F8h]
  char v33; // [rsp+51h] [rbp-F7h]
  signed __int64 v35[18]; // [rsp+60h] [rbp-E8h] BYREF

  v6 = a4;
  v33 = 0;
  NextHopFromPath = a1;
  v32 = 0;
  v8 = 0LL;
  *a3 = 0LL;
  v9 = 0LL;
  *a4 = 0LL;
  v10 = 0;
  if ( !a1 )
  {
    NextHopFromPath = IppGetNextHopFromPath(a2);
    if ( !NextHopFromPath )
      return 3221226021LL;
    v33 = 1;
  }
  v12 = *(_QWORD *)(NextHopFromPath + 8);
  v13 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v12 + 40LL) + 28LL);
  if ( *(_DWORD *)NextHopFromPath == 1634496585 )
  {
    if ( *(_DWORD *)(NextHopFromPath + 24) != 3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 152));
      v10 = 0;
      *a3 = *(volatile signed __int32 **)(NextHopFromPath + 8);
      goto LABEL_54;
    }
    goto LABEL_10;
  }
  if ( *(_DWORD *)(NextHopFromPath + 36) != 3 )
  {
    v14 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v12 + 120) + 24LL) + 104LL);
    if ( v14 )
    {
      v15 = v14(*(_QWORD *)(v12 + 112));
      if ( v15 == 2 )
      {
        v9 = &Ipv4Global;
        CompartmentById = IppFindCompartmentById((__int64)&Ipv4Global, **(_DWORD **)v12);
        v8 = CompartmentById;
        if ( !CompartmentById )
        {
LABEL_14:
          v10 = -1073741275;
          goto LABEL_54;
        }
        v17 = *((int *)CompartmentById + 5);
        v18 = *(_QWORD *)(NextHopFromPath + 112);
        v32 = 1;
        if ( v18 == v17 && *(_QWORD *)(NextHopFromPath + 104) )
        {
          v19 = Ipv4Global;
          v20 = 0;
LABEL_26:
          if ( !v19 )
          {
            v10 = -1073741436;
            goto LABEL_54;
          }
          v24 = (_QWORD *)(NextHopFromPath + 104);
          goto LABEL_35;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(NextHopFromPath + 112), v17, v18);
        v19 = Ipv4Global;
      }
      else
      {
        if ( v15 != 23 )
        {
          if ( v15 )
          {
LABEL_42:
            memset((char *)v35 + 2, 0, 0x86uLL);
            LOWORD(v35[0]) = v13;
            v26 = (UCHAR *)(NextHopFromPath + 136);
            if ( v13 == 2 )
            {
              HIDWORD(v35[0]) = *(_DWORD *)v26;
              v27 = Ipv4AddressType(v26);
            }
            else
            {
              *(_OWORD *)&v35[1] = *(_OWORD *)v26;
              v27 = Ipv6AddressType((__int16 *)v26);
            }
            if ( v27 != 1 )
            {
              v10 = -1073741503;
              goto LABEL_54;
            }
            v29 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, signed __int64 *, int, _QWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(v12 + 120) + 24LL) + 96LL);
            if ( v29 )
            {
              LOBYTE(v28) = a5;
              v10 = v29(*(_QWORD *)(v12 + 112), 0LL, 0LL, v28, v35, 136, 0LL, 0);
              if ( !v10 )
              {
                _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(NextHopFromPath + 104),
                  v35[16],
                  *(_QWORD *)(NextHopFromPath + 104));
                if ( v9 )
                {
                  InterfaceByLuid = IppFindInterfaceByLuid((__int64)v9, &v35[16]);
                  *a3 = InterfaceByLuid;
                  if ( !InterfaceByLuid )
                    v10 = -1073741275;
                }
                v31 = *(_QWORD *)(NextHopFromPath + 104);
                *v6 = v31;
                if ( !v31 )
                  v10 = -1073741275;
              }
              goto LABEL_54;
            }
            goto LABEL_10;
          }
          v24 = (_QWORD *)(NextHopFromPath + 104);
          if ( *(_QWORD *)(NextHopFromPath + 104) && *(_QWORD *)(NextHopFromPath + 112) == *(_QWORD *)(v12 + 80) )
          {
            v20 = 0;
          }
          else
          {
            _InterlockedCompareExchange64(
              (volatile signed __int64 *)(NextHopFromPath + 112),
              *(_QWORD *)(v12 + 80),
              *(_QWORD *)(NextHopFromPath + 112));
            v20 = 1;
          }
          v9 = 0LL;
LABEL_35:
          if ( !v20 )
          {
            if ( v9 )
            {
              v25 = IppFindInterfaceByLuid((__int64)v9, v24);
              *a3 = v25;
              v10 = v25 == 0LL ? 0xC0000225 : 0;
            }
            if ( !*v24 )
              v10 = -1073741275;
            *a4 = *v24;
            goto LABEL_54;
          }
          v6 = a4;
          goto LABEL_42;
        }
        v9 = &Ipv6Global;
        v21 = IppFindCompartmentById((__int64)&Ipv6Global, **(_DWORD **)v12);
        v8 = v21;
        if ( !v21 )
          goto LABEL_14;
        v22 = *((int *)v21 + 5);
        v23 = *(_QWORD *)(NextHopFromPath + 112);
        v32 = 1;
        if ( v23 == v22 && *(_QWORD *)(NextHopFromPath + 104) )
        {
          v19 = Ipv6Global;
          v20 = 0;
          goto LABEL_26;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(NextHopFromPath + 112), v22, v23);
        v19 = Ipv6Global;
      }
      v20 = 1;
      goto LABEL_26;
    }
  }
LABEL_10:
  v10 = -1073741637;
LABEL_54:
  if ( v33 )
  {
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      IppDereferenceLocalAddress(NextHopFromPath);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor(NextHopFromPath);
    }
  }
  if ( v32 )
    IppDereferenceCompartment((PVOID)v8);
  return v10;
}
