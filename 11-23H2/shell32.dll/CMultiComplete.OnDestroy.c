/*
 * XREFs of ?OnDestroy@CMultiComplete@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z
 */

__int64 __fastcall CMultiComplete::OnDestroy(CMultiComplete *this)
{
  CoTaskMemFree(*((LPVOID *)this + 18));
  *((_QWORD *)this + 18) = 0LL;
  SafeRelease<IListViewPopup>((__int64 *)this + 7);
  return 0LL;
}
