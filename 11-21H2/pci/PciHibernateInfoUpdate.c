/*
 * XREFs of PciHibernateInfoUpdate @ 0x1C000D85C
 * Callers:
 *     PciBus_Remove @ 0x1C0017880 (PciBus_Remove.c)
 *     PciBusSystemPowerCompletion @ 0x1C0018360 (PciBusSystemPowerCompletion.c)
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001FC0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001FF4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciHibernateInfoSetBusNeedScan @ 0x1C000D908 (PciHibernateInfoSetBusNeedScan.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 */

void __fastcall PciHibernateInfoUpdate(__int64 a1, char a2)
{
  __int64 v4; // rdx
  KIRQL v5; // si
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // eax
  int v11; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  int *v17; // [rsp+70h] [rbp-28h]
  int v18; // [rsp+78h] [rbp-20h]
  int v19; // [rsp+7Ch] [rbp-1Ch]

  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1504LL));
  if ( a2 )
  {
    LOBYTE(v4) = 1;
    if ( (unsigned __int8)PciHibernateInfoSetBusNeedScan(a1, v4) )
      ++*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1564LL);
  }
  else if ( (unsigned __int8)PciHibernateInfoSetBusNeedScan(a1, 0LL) && !*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1560LL) )
  {
    v6 = *(_QWORD *)(a1 + 136);
    if ( (unsigned int)dword_1C003A0D8 > 5 && tlgKeywordOn() )
    {
      v9 = *(_QWORD *)(v7 + 1576) - *(_QWORD *)(v7 + 1568);
      v16 = 0;
      v14 = &v12;
      v12 = v9;
      v15 = 8;
      v10 = *(_DWORD *)(v7 + 1564);
      v19 = 0;
      v11 = v10;
      v17 = &v11;
      v18 = 4;
      tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_1C0030C0B, v7, v8, 4u, &v13);
      v6 = *(_QWORD *)(a1 + 136);
    }
    RtlClearAllBits((PRTL_BITMAP)(v6 + 1512));
    *(_QWORD *)(v6 + 1568) = 0LL;
    *(_QWORD *)(v6 + 1576) = 0LL;
    *(_DWORD *)(v6 + 1564) = 0;
    *(_DWORD *)(v6 + 1560) = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1504LL), v5);
}
