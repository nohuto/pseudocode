/*
 * XREFs of ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ @ 0x180009C1C
 * Callers:
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x180009A90 (--1CBandWorkArea@@MEAA@XZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1803FAF50 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1803FB034 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800844E0 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<enum ZBID>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
