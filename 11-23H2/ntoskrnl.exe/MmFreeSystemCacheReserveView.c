/*
 * XREFs of MmFreeSystemCacheReserveView
 * Callers:
 *     CcUninitializePartitionVacbs
 * Callees:
 *     KeBugCheckEx
 *     MiGetPteAddress
 *     MiGetSystemCacheReverseMap
 *     MiReleaseSystemCacheView
 */

void __fastcall MmFreeSystemCacheReserveView(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  __int64 PteAddress; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  ULONG_PTR SystemCacheReverseMap; // rax
  _QWORD *v7; // r8
  ULONG_PTR v8; // r9
  unsigned __int64 v9; // r11

  PteAddress = MiGetPteAddress(a1, a2, a3, a1);
  SystemCacheReverseMap = MiGetSystemCacheReverseMap(v5, v4, PteAddress);
  if ( *(_QWORD *)(SystemCacheReverseMap + 32) >> 62 < 2uLL )
  {
    KeBugCheckEx(0x1Au, 0x784uLL, SystemCacheReverseMap, v8, *(_QWORD *)(SystemCacheReverseMap + 32) >> 62);
  }
  do
  {
    if ( (*v7 & 1) != 0 || (*v7 & 0x400LL) != 0 )
    {
      KeBugCheckEx(0x1Au, 0x785uLL, SystemCacheReverseMap, v8, 0LL);
    }
    ++v7;
  }
  while ( (unsigned __int64)v7 < v9 );
  MiReleaseSystemCacheView(0LL, v8);
}
