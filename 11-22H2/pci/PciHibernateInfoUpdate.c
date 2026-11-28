/*
 * XREFs of PciHibernateInfoUpdate @ 0x1C000D088
 * Callers:
 *     PciBus_Remove @ 0x1C0016A50 (PciBus_Remove.c)
 *     PciBusSystemPowerCompletion @ 0x1C0017530 (PciBusSystemPowerCompletion.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B550 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C000B67C (_tlgKeywordOn.c)
 *     PciHibernateInfoSetBusNeedScan @ 0x1C000D134 (PciHibernateInfoSetBusNeedScan.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 */

void __fastcall PciHibernateInfoUpdate(__int64 a1, char a2)
{
  __int64 v4; // rdx
  KIRQL v5; // si
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rbx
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
    if ( (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
    {
      v8 = *(_QWORD *)(v6 + 1576) - *(_QWORD *)(v6 + 1568);
      v16 = 0;
      v14 = &v12;
      v12 = v8;
      v15 = 8;
      v9 = *(_DWORD *)(v6 + 1564);
      v19 = 0;
      v11 = v9;
      v17 = &v11;
      v18 = 4;
      tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_1C0034F63, v6, v7, 4u, &v13);
    }
    v10 = *(_QWORD *)(a1 + 136);
    RtlClearAllBits((PRTL_BITMAP)(v10 + 1512));
    *(_QWORD *)(v10 + 1568) = 0LL;
    *(_QWORD *)(v10 + 1576) = 0LL;
    *(_DWORD *)(v10 + 1564) = 0;
    *(_DWORD *)(v10 + 1560) = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1504LL), v5);
}
