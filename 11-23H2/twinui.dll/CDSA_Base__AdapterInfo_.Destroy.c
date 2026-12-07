/*
 * XREFs of ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ
 * Callers:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z
 * Callees:
 *     DSA_Destroy
 */

BOOL __fastcall CDSA_Base<_AdapterInfo>::Destroy(struct _DSA **a1)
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
