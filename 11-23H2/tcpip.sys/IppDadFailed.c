/*
 * XREFs of IppDadFailed
 * Callers:
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppCreateLocalTemporaryAddress
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalUnicastAddress
 *     IppNotifyAddressChange
 *     IppNotifyLinkLocalAddressChange
 *     IppRandomIdentifiersSupported
 *     IppRandomizeIdentifier
 *     IppRemoveLocalAddressUnderLock
 *     IppResetAllMulticastGroups
 *     IppRestartLinkLocalAddressConfiguration
 *     IppScheduleActiveReferenceProcessing
 *     IppTraceDadStateChangeEvent
 *     IppUnAddressInterfaceUnderLock
 *     McTemplateK0qqqbr2_EtwWriteTransfer
 *     TtStopTimer
 */

void __fastcall IppDadFailed(__int64 a1, char a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 v6; // rsi
  int v7; // ebp
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rdx
  _QWORD *v12; // rdx
  int v13; // ecx
  __int64 v14; // rdx
  int (__fastcall *v15)(__int64 *, _QWORD, __int64, _QWORD, int, int, __int64, __int64 *); // r10
  _QWORD *v16; // rdx
  __int64 v17; // r8
  int v18; // [rsp+20h] [rbp-58h]
  int v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  LOBYTE(a3) = 1;
  v6 = *(_QWORD *)(*v3 + 40);
  v20 = 0LL;
  IppScheduleActiveReferenceProcessing((__int64)v3, a1, a3, 12LL, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v3 + 126);
    v7 = *(_DWORD *)(a1 + 168);
    if ( *(int *)(a1 + 104) >= 3 )
    {
      v8 = *((_DWORD *)v3 + 150) - 1;
      *((_DWORD *)v3 + 150) = v8;
      if ( *(_BYTE *)(a1 + 60) != 36 && !v8 )
      {
        IppRestartLinkLocalAddressConfiguration((__int64)v3);
      }
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*v3 + 20));
    }
    IppTraceDadStateChangeEvent(a1, *(_DWORD *)(a1 + 104), 2, a2);
    v11 = (_QWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (_QWORD *)*v11 != v11 )
    {
      TtStopTimer(v3[89], (__int64)v11);
    }
    v12 = (_QWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 140) = (*(_BYTE *)(*(_QWORD *)(*v3 + 40) + 19726LL) != 0) + 1;
    if ( (_QWORD *)*v12 != v12 )
    {
      TtStopTimer(v3[90], (__int64)v12);
    }
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( IppRandomIdentifiersSupported(v6, (__int64)v3)
        && ((int *)v6 == &Ipv6Global || IppRandomizeIdentifier((__int64)v3)) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0);
        (*(void (__fastcall **)(__int64 *, _QWORD))(v6 + 104))(v3, (unsigned int)(v7 + 1));
        if ( (int *)v6 == &Ipv4Global )
        {
          IppNotifyLinkLocalAddressChange((__int64)v3);
        }
      }
      else if ( (int *)v6 != &Ipv4Global )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 8) + 408LL) |= 1u;
        IppResetAllMulticastGroups(*(_QWORD *)(a1 + 8));
        IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
      }
    }
    else if ( (*(_DWORD *)(a1 + 60) & 0xF0) == 0x40 )
    {
      v13 = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
      if ( v13 == 5 )
      {
        v14 = *(_QWORD *)(a1 + 192);
        if ( *((_DWORD *)v3 + 126) >= *(_DWORD *)(v6 + 19796) )
        {
          if ( (int *)v6 == &Ipv4Global )
          {
            if ( unk_1C022270D < 0 )
            {
              McTemplateK0qqqbr2_EtwWriteTransfer(
                **(_QWORD **)(v14 + 16),
                v14,
                v9,
                *((_DWORD *)v3 + 2),
                ***(_DWORD ***)(v14 + 16),
                0,
                0LL);
            }
          }
          else if ( unk_1C022270D < 0 )
          {
            McTemplateK0qqqbr2_EtwWriteTransfer(
              **(_QWORD **)(v14 + 16),
              v14,
              v9,
              *((_DWORD *)v3 + 2),
              0,
              16,
              **(_QWORD **)(v14 + 16));
          }
        }
        else
        {
          *((_DWORD *)v3 + 145) = 0;
          if ( (int)IppCreateLocalTemporaryAddress(
                      **(_QWORD ***)(a1 + 16),
                      (__int64)v3,
                      (_DWORD *)v14,
                      v10,
                      (__int64)&v20) >= 0 )
          {
            IppDereferenceLocalAddress(v20);
          }
        }
      }
      else if ( v13 == 4 )
      {
        if ( *(_QWORD *)(v6 + 144) )
        {
          if ( IppRandomIdentifiersSupported(v6, (__int64)v3) )
          {
            v16 = *(_QWORD **)(a1 + 16);
            v17 = *(unsigned int *)(a1 + 188);
            v19 = *(_DWORD *)(a1 + 176);
            v18 = *(_DWORD *)(a1 + 172);
            v21 = 0LL;
            if ( v15(v3, *v16, v17, (unsigned int)(v7 + 1), v18, v19, a1 + 204, &v21) >= 0 )
            {
              IppDereferenceLocalUnicastAddress(v21);
            }
          }
        }
      }
      IppRemoveLocalAddressUnderLock(a1, 0);
    }
    else
    {
      IppNotifyAddressChange(a1, 0, 3);
    }
  }
}
