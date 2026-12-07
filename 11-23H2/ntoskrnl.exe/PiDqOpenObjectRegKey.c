/*
 * XREFs of PiDqOpenObjectRegKey
 * Callers:
 *     PiDqActionDataGetAllPropertiesInAllLanguages
 *     PiDqActionDataGetAllPropertiesInBestLanguage
 *     PiDqActionDataGetChangedProperties
 *     PiDqActionDataGetRequestedProperties
 *     PiDqIrpPropertySet
 *     PiDqPropertyCallback
 * Callees:
 *     _PnpOpenObjectRegKey
 *     PiDqOpenUserObjectRegKey
 */

__int64 __fastcall PiDqOpenObjectRegKey(
        int a1,
        __int64 a2,
        unsigned int a3,
        ACCESS_MASK a4,
        char a5,
        struct _SECURITY_SUBJECT_CONTEXT *a6,
        HANDLE *a7)
{
  *a7 = 0LL;
  if ( !a1 )
  {
    return PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, a2, a3, a4, a5, (__int64)a7);
  }
  if ( a1 == 1 )
  {
    return PiDqOpenUserObjectRegKey(a2, a3, a4, a5, a6, a7);
  }
  return 3221225485LL;
}
