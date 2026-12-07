/*
 * XREFs of ?ndisPDInitialize@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??0NDIS_PD_GLOBAL@@QEAA@XZ
 */

__int64 ndisPDInitialize(void)
{
  NDIS_PD_GLOBAL *PoolWithTag; // rax

  PoolWithTag = (NDIS_PD_GLOBAL *)ExAllocatePoolWithTag(PagedPool, 0x2040uLL, 'gADN');
  if ( PoolWithTag )
  {
    *(_QWORD *)&qword_1C00F5708 = NDIS_PD_GLOBAL::NDIS_PD_GLOBAL(PoolWithTag);
    return *(_QWORD *)&qword_1C00F5708 == 0LL ? 0xC000009A : 0;
  }
  else
  {
    *(_QWORD *)&qword_1C00F5708 = 0LL;
    return 3221225626LL;
  }
}
