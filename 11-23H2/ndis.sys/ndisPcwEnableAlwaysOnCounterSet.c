/*
 * XREFs of ?ndisPcwEnableAlwaysOnCounterSet@@YAXPEAU_NDIS_MINIPORT_BLOCK@@AEAVKRegKey@@W4_NDIS_COUNTER_SET_ID@@KPEB_W@Z
 * Callers:
 *     ?ndisPcwEnableAlwaysOnCounters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?ndisPcwGetMiniportDataBlock@@YAPEAU_NDIS_PCW_DATA_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPcwUpdateMiniportDataBlock@@YAXPEAU_NDIS_PCW_DATA_BLOCK@@W4_NDIS_COUNTER_SET_ID@@_KJ@Z
 *     ?QueryValueUlong@KRegKey@@QEAAJPEB_WPEAK@Z
 */

void __fastcall ndisPcwEnableAlwaysOnCounterSet(
        struct _NDIS_MINIPORT_BLOCK *a1,
        KRegKey *a2,
        int a3,
        char a4,
        wchar_t *a5)
{
  wchar_t *MiniportDataBlock; // rdi
  unsigned int v9; // [rsp+20h] [rbp-28h] BYREF
  KLockHolder v10; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0;
  if ( (KRegKey::QueryValueUlong(a2, a5, &v9) & 0x80000000) == 0 && v9 )
  {
    MiniportDataBlock = ndisPcwGetMiniportDataBlock(a1);
    if ( MiniportDataBlock )
    {
      v10.m_State = Unlocked;
      v10.m_Lock = (KPushLockBase *)&ndisPcwMutex;
      v10.m_Region.m_Entered = 0;
      KLockHolder::AcquireExclusive(&v10);
      ndisPcwUpdateMiniportDataBlock((__int64)MiniportDataBlock, a3, v9 & ((1LL << a4) - 1), 1);
      KLockHolder::~KLockHolder(&v10);
    }
  }
}
