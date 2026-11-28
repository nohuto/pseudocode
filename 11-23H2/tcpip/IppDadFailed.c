/*
 * XREFs of IppDadFailed @ 0x1C018BFE4
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CCD4 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppResetAllMulticastGroups @ 0x1C0089850 (IppResetAllMulticastGroups.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C0089974 (IppUnAddressInterfaceUnderLock.c)
 *     IppRandomizeIdentifier @ 0x1C008F0E8 (IppRandomizeIdentifier.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091470 (IppRemoveLocalAddressUnderLock.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00915D8 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0092A14 (IppTraceDadStateChangeEvent.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0093C7C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C0093CCC (IppNotifyAddressChange.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00948B0 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0096CB0 (IppCreateLocalTemporaryAddress.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C00A1744 (IppNotifyLinkLocalAddressChange.c)
 *     TtStopTimer @ 0x1C00AAD1C (TtStopTimer.c)
 *     IppRandomIdentifiersSupported @ 0x1C00D3CD4 (IppRandomIdentifiersSupported.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IppDereferenceLocalUnicastAddress @ 0x1C017F124 (IppDereferenceLocalUnicastAddress.c)
 *     McTemplateK0qqqbr2_EtwWriteTransfer @ 0x1C018D838 (McTemplateK0qqqbr2_EtwWriteTransfer.c)
 */

char __fastcall IppDadFailed(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 v6; // rsi
  int *v7; // rax
  int v8; // ebp
  int v9; // eax
  int v10; // r8d
  __int64 v11; // r9
  __int64 *v12; // rdx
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
  __int64 v25; // [rsp+80h] [rbp+8h] BYREF
  __int64 v26; // [rsp+90h] [rbp+18h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  LOBYTE(a3) = 1;
  v6 = *(_QWORD *)(*v3 + 40);
  v25 = 0LL;
  LOBYTE(v7) = IppScheduleActiveReferenceProcessing((__int64)v3, a1, a3, 12LL, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v3 + 126);
    v8 = *(_DWORD *)(a1 + 168);
    if ( *(int *)(a1 + 104) >= 3 )
    {
      v9 = *((_DWORD *)v3 + 150) - 1;
      *((_DWORD *)v3 + 150) = v9;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v9 )
        IppRestartLinkLocalAddressConfiguration((__int64)v3);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*v3 + 20));
    }
    IppTraceDadStateChangeEvent(a1, *(_DWORD *)(a1 + 104), 2, a2);
    v12 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v12 != v12 )
      TtStopTimer(v3[89], v12);
    v13 = (__int64 *)(a1 + 144);
    *(_DWORD *)(a1 + 140) = (*(_BYTE *)(*(_QWORD *)(*v3 + 40) + 19726LL) != 0) + 1;
    if ( (__int64 *)*v13 != v13 )
      TtStopTimer(v3[90], v13);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( IppRandomIdentifiersSupported(v6, (__int64)v3)
        && ((int *)v6 == &Ipv6Global || IppRandomizeIdentifier((__int64)v3)) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0);
        (*(void (__fastcall **)(__int64 *, _QWORD))(v6 + 104))(v3, (unsigned int)(v8 + 1));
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
          IppResetAllMulticastGroups(*(_QWORD **)(a1 + 8));
          LOBYTE(v7) = (unsigned __int8)IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8), v14, v15, v16);
        }
      }
    }
    else if ( (*(_DWORD *)(a1 + 60) & 0xF0) == 0x40 )
    {
      v17 = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
      if ( v17 == 5 )
      {
        v18 = *(_QWORD *)(a1 + 192);
        if ( *((_DWORD *)v3 + 126) >= *(_DWORD *)(v6 + 19796) )
        {
          if ( (int *)v6 == &Ipv4Global )
          {
            if ( byte_1C022270D < 0 )
              McTemplateK0qqqbr2_EtwWriteTransfer(
                **(_QWORD **)(v18 + 16),
                v18,
                v10,
                *((_DWORD *)v3 + 2),
                ***(_DWORD ***)(v18 + 16),
                0,
                0LL);
          }
          else if ( byte_1C022270D < 0 )
          {
            McTemplateK0qqqbr2_EtwWriteTransfer(
              **(_QWORD **)(v18 + 16),
              v18,
              v10,
              *((_DWORD *)v3 + 2),
              0,
              16,
              **(_QWORD **)(v18 + 16));
          }
        }
        else
        {
          *((_DWORD *)v3 + 145) = 0;
          if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v3, (_DWORD *)v18, v11, &v25) >= 0 )
            IppDereferenceLocalAddress(v25);
        }
      }
      else if ( v17 == 4 )
      {
        if ( *(_QWORD *)(v6 + 144) )
        {
          if ( IppRandomIdentifiersSupported(v6, (__int64)v3) )
          {
            v20 = *(_QWORD **)(a1 + 16);
            v21 = *(unsigned int *)(a1 + 188);
            v24 = *(_DWORD *)(a1 + 176);
            v23 = *(_DWORD *)(a1 + 172);
            v26 = 0LL;
            if ( v19(v3, *v20, v21, (unsigned int)(v8 + 1), v23, v24, a1 + 204, &v26) >= 0 )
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
