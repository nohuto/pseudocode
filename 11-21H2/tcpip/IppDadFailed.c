/*
 * XREFs of IppDadFailed @ 0x1C017DA68
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     TtStopTimer @ 0x1C003E6BC (TtStopTimer.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0091354 (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091450 (IppRemoveLocalAddressUnderLock.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00915A4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppResetAllMulticastGroups @ 0x1C0091738 (IppResetAllMulticastGroups.c)
 *     IppRandomizeIdentifier @ 0x1C009885C (IppRandomizeIdentifier.c)
 *     IppNotifyAddressChange @ 0x1C009B85C (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C009BB24 (IppScheduleActiveReferenceProcessing.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C009C124 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C009D46C (IppCreateLocalTemporaryAddress.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00AA110 (IppTraceDadStateChangeEvent.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C00AAA64 (IppNotifyLinkLocalAddressChange.c)
 *     IppRandomIdentifiersSupported @ 0x1C00C829C (IppRandomIdentifiersSupported.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppDereferenceLocalUnicastAddress @ 0x1C0170BD4 (IppDereferenceLocalUnicastAddress.c)
 *     McTemplateK0qqqbr2_EtwWriteTransfer @ 0x1C017F0D0 (McTemplateK0qqqbr2_EtwWriteTransfer.c)
 */

char __fastcall IppDadFailed(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 v6; // rsi
  int *v7; // rax
  int v8; // edx
  int v9; // ebp
  int v10; // eax
  int v11; // r8d
  __int64 v12; // r9
  __int64 *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // ecx
  __int64 v18; // rdx
  int (__fastcall *v19)(__int64 *, _QWORD, __int64, _QWORD, int, int, __int64, __int64 *); // r10
  _QWORD *v20; // rdx
  __int64 v21; // r8
  int v23; // [rsp+20h] [rbp-58h]
  int v24; // [rsp+28h] [rbp-50h]
  PVOID *v25; // [rsp+80h] [rbp+8h] BYREF
  __int64 v26; // [rsp+90h] [rbp+18h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  LOBYTE(a3) = 1;
  v6 = *(_QWORD *)(*v3 + 40);
  v25 = 0LL;
  LOBYTE(v7) = IppScheduleActiveReferenceProcessing((__int64)v3, a1, a3, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v3 + 126);
    v8 = *(_DWORD *)(a1 + 104);
    v9 = *(_DWORD *)(a1 + 140);
    if ( v8 >= 3 )
    {
      v10 = *((_DWORD *)v3 + 150) - 1;
      *((_DWORD *)v3 + 150) = v10;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v10 )
        IppRestartLinkLocalAddressConfiguration((__int64)v3);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*v3 + 20));
      v8 = *(_DWORD *)(a1 + 104);
    }
    IppTraceDadStateChangeEvent(a1, v8, 2, a2);
    v13 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v13 != v13 )
      TtStopTimer(v3[89], v13);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( IppRandomIdentifiersSupported(v6, (__int64)v3)
        && ((int *)v6 == &Ipv6Global || IppRandomizeIdentifier((__int64)v3)) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0);
        (*(void (__fastcall **)(__int64 *, _QWORD))(v6 + 104))(v3, (unsigned int)(v9 + 1));
        v7 = &Ipv4Global;
        if ( (int *)v6 == &Ipv4Global )
          LOBYTE(v7) = IppNotifyLinkLocalAddressChange((__int64)v3);
      }
      else
      {
        v7 = &Ipv4Global;
        if ( (int *)v6 != &Ipv4Global )
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 408LL) |= 1u;
          IppResetAllMulticastGroups(*(_QWORD *)(a1 + 8));
          LOBYTE(v7) = (unsigned __int8)IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8), v14, v15, v16);
        }
      }
    }
    else if ( (*(_DWORD *)(a1 + 60) & 0xF0) == 0x40 )
    {
      v17 = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
      if ( v17 == 5 )
      {
        v18 = *(_QWORD *)(a1 + 168);
        if ( *((_DWORD *)v3 + 126) >= *(_DWORD *)(v6 + 19796) )
        {
          if ( (int *)v6 == &Ipv4Global )
          {
            if ( byte_1C021908D < 0 )
              McTemplateK0qqqbr2_EtwWriteTransfer(
                **(_QWORD **)(v18 + 16),
                v18,
                v11,
                *((_DWORD *)v3 + 2),
                ***(_DWORD ***)(v18 + 16),
                0,
                0LL);
          }
          else if ( byte_1C021908D < 0 )
          {
            McTemplateK0qqqbr2_EtwWriteTransfer(
              **(_QWORD **)(v18 + 16),
              v18,
              v11,
              *((_DWORD *)v3 + 2),
              0,
              16,
              **(_QWORD **)(v18 + 16));
          }
        }
        else
        {
          *((_DWORD *)v3 + 145) = 0;
          if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), v3, (_DWORD *)v18, v12, &v25) >= 0 )
            IppDereferenceLocalAddress((__int64)v25);
        }
      }
      else if ( v17 == 4 )
      {
        if ( *(_QWORD *)(v6 + 144) )
        {
          if ( IppRandomIdentifiersSupported(v6, (__int64)v3) )
          {
            v20 = *(_QWORD **)(a1 + 16);
            v21 = *(unsigned int *)(a1 + 160);
            v24 = *(_DWORD *)(a1 + 148);
            v23 = *(_DWORD *)(a1 + 144);
            v26 = 0LL;
            if ( v19(v3, *v20, v21, (unsigned int)(v9 + 1), v23, v24, a1 + 180, &v26) >= 0 )
              IppDereferenceLocalUnicastAddress(v26);
          }
        }
      }
      LOBYTE(v7) = IppRemoveLocalAddressUnderLock(a1, 0);
    }
    else
    {
      LOBYTE(v7) = IppNotifyAddressChange(a1, 0, 3u);
    }
  }
  return (char)v7;
}
