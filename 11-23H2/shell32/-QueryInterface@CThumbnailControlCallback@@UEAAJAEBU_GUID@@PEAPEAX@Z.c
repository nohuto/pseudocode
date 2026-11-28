/*
 * XREFs of ?QueryInterface@CThumbnailControlCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050D750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThumbnailControlCallback::QueryInterface(
        CThumbnailControlCallback *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18070E9F0, a2, a3);
}
