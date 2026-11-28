/*
 * XREFs of ?QueryService@CAutoPlaySite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18043A440
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CAutoPlaySite::QueryService(
        CAutoPlaySite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v4; // r8
  void **v5; // r9
  unsigned int v6; // r10d
  void *v7; // r11

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &GUID_c2b937a9_3110_4398_8a56_f34c6342d244) )
    return (unsigned int)QISearch(v7, &`CAutoPlaySite::QueryInterface'::`2'::qit, v4, v5);
  return v6;
}
