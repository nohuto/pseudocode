/*
 * XREFs of IppFindSourceAtDpcHelper @ 0x1C003D5CC
 * Callers:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003D0B8 (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     IppFindBestSourceAddressOnHost @ 0x1C003C7BC (IppFindBestSourceAddressOnHost.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0093EA4 (IppFindBestSourceAddressOnInterface.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0177448 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindSourceAtDpcHelper(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _BYTE *a6)
{
  __int64 v6; // rbx
  __int64 BestSourceAddressOnInterface; // rsi
  __int64 BestSourceAddressOnHost; // rbp
  __int64 *v12; // r12
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  int InterfaceScopeZoneInline; // eax
  int v17; // r8d
  __int64 v19; // r9

  LODWORD(v6) = 0;
  BestSourceAddressOnInterface = a4;
  BestSourceAddressOnHost = 0LL;
  if ( *(_DWORD *)a2 == 1634496585 && *(_DWORD *)(a2 + 24) == 4 )
    a3 = *(_QWORD *)(a2 + 8);
  v12 = *(__int64 **)(a2 + 8);
  if ( a4 )
  {
    v13 = *(_QWORD *)(a4 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
  }
  else
  {
    if ( !a3 )
    {
      BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v12, a1, (int *)a2);
      goto LABEL_12;
    }
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a3, a1, a2);
    if ( !BestSourceAddressOnInterface )
      goto LABEL_12;
  }
  v14 = IppFindBestSourceAddressOnHost(v12, a1, (int *)a2);
  if ( v14 == BestSourceAddressOnInterface )
  {
    if ( (__int64 *)a3 != v12 )
      *(_BYTE *)a5 |= 2u;
  }
  else
  {
    *(_BYTE *)a5 |= 1u;
  }
  if ( v14 )
    IppDereferenceLocalAddress(v14);
  BestSourceAddressOnHost = BestSourceAddressOnInterface;
  IppGetInterfaceScopeZoneInline(v12, *(_DWORD *)(*(_QWORD *)(BestSourceAddressOnInterface + 16) + 8LL) >> 28);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a3, v15);
  if ( v17 != InterfaceScopeZoneInline )
  {
    IppDereferenceLocalAddress(BestSourceAddressOnInterface);
    BestSourceAddressOnHost = 0LL;
    *a6 = 1;
  }
LABEL_12:
  if ( (byte_1C0219085 & 0x20) != 0 )
  {
    if ( BestSourceAddressOnHost )
      v19 = **(_QWORD **)(BestSourceAddressOnHost + 16);
    else
      LODWORD(v19) = 0;
    if ( BestSourceAddressOnInterface )
      v6 = **(_QWORD **)(BestSourceAddressOnInterface + 16);
    IppLogSrcAddrLookupEvent(*v12, (_DWORD)a1, v6, v19, a3, (__int64)v12, *a5);
  }
  return BestSourceAddressOnHost;
}
