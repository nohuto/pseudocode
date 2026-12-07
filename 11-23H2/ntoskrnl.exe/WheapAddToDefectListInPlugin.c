/*
 * XREFs of WheapAddToDefectListInPlugin
 * Callers:
 *     WheaAddrTranslateAndAddToDefectListInPlugin
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WheapAddToDefectListInPlugin(__int128 *a1)
{
  __int128 v1; // xmm1
  __int128 v2; // xmm0
  int v4; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v5[56]; // [rsp+28h] [rbp-48h] BYREF

  v1 = a1[1];
  v4 = 0;
  memset(&v5[16], 0, 32);
  *(_OWORD *)v5 = 0x3800000004uLL;
  v2 = *a1;
  *(_OWORD *)&v5[24] = v1;
  *(_OWORD *)&v5[8] = v2;
  *(_OWORD *)&v5[40] = a1[2];
  return PshedDoPluginCtl(56LL, (__int64)v5, (__int64)&v4, 0LL);
}
