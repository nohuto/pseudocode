/*
 * XREFs of ?OnDestroy@CMultiComplete@@UEAAJXZ @ 0x18059CEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z @ 0x1802888C4 (--$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z.c)
 */

__int64 __fastcall CMultiComplete::OnDestroy(CMultiComplete *this)
{
  CoTaskMemFree(*((LPVOID *)this + 18));
  *((_QWORD *)this + 18) = 0LL;
  SafeRelease<IListViewPopup>((__int64 *)this + 7);
  return 0LL;
}
