/*
 * XREFs of MmMapLockedRestartPages
 * Callers:
 *     <none>
 * Callees:
 *     MiGetAnyMultiplexedVm
 *     MiMapMdlCommon
 *     MiReserveDriverPtes
 */

__int64 __fastcall MmMapLockedRestartPages(_DWORD *a1, int a2, int a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int8 v9; // cf
  char *AnyMultiplexedVm; // rax
  char v11; // r9
  unsigned __int64 v12; // r10

  if ( (a3 & 0xBFFFFFFF) != 0
    || (a4 & 0xFFFFFFFFFFDFFFFFuLL) != 0
    || !MiReserveDriverPtes((((a1[8] + a1[11]) & 0xFFF) + (unsigned __int64)(unsigned int)a1[10] + 4095) >> 12, a4, 0) )
  {
    return 0LL;
  }
  v9 = _bittest((const signed __int32 *)&MiFlags, 0xFu);
  LOBYTE(v7) = -((a3 & 0x40000000) == 0 && !v9);
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1, v7, v8, (a3 & 0x40000000) == 0 && !v9 ? 6 : 4);
  return MiMapMdlCommon((__int64)a1, v12, (__int64)AnyMultiplexedVm, v11, a2);
}
