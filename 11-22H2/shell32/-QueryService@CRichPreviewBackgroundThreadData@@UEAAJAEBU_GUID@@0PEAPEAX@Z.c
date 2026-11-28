/*
 * XREFs of ?QueryService@CRichPreviewBackgroundThreadData@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1805C9820
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::QueryService(
        CRichPreviewBackgroundThreadData *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v4; // r8
  void **v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11

  if ( IsEqualGUID(&IID_IPreviewHost, a2) )
    return (unsigned int)QISearch((void *)(v7 - 16), &stru_1806E2A20, v4, v5);
  else
    *v5 = 0LL;
  return v6;
}
