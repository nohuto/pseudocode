/*
 * XREFs of ?QueryService@CCPLSearchTarget@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180416980
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CCPLSearchTarget::QueryService(
        CCPLSearchTarget *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v4; // r8
  void **v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &IID_IShellSearchTargetServices) )
    return (unsigned int)QISearch((void *)(v7 - 8), &`CCPLSearchTarget::QueryInterface'::`2'::qit, v4, v5);
  return v6;
}
