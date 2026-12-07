/*
 * XREFs of LibraryQueryFolder::RunIndexerHealthTipTest$_InitCoro$2
 * Callers:
 *     ?RunIndexerHealthTipTest@LibraryQueryFolder@@CA?AUfire_and_forget@winrt@@U_GUID@@@Z
 * Callees:
 *     __security_check_cookie
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall LibraryQueryFolder::RunIndexerHealthTipTest__InitCoro_2(_BYTE *a1, _DWORD *a2, __int64 a3, _OWORD *a4)
{
  *(_OWORD *)(a3 + 274) = *a4;
  *(_QWORD *)a3 = LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 273) = 0;
  LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1((char *)a3);
}
