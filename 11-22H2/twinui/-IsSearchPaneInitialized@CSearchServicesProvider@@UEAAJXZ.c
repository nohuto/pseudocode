/*
 * XREFs of ?IsSearchPaneInitialized@CSearchServicesProvider@@UEAAJXZ @ 0x18035EA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSearchServicesProvider::IsSearchPaneInitialized(CSearchServicesProvider *this)
{
  return *((_QWORD *)this + 14) == 0LL;
}
