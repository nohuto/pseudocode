/*
 * XREFs of LibraryQueryFolder::RunIndexerHealthTipTest$_InitCoro$2 @ 0x180109B00
 * Callers:
 *     ?RunIndexerHealthTipTest@LibraryQueryFolder@@CA?AUfire_and_forget@winrt@@U_GUID@@@Z @ 0x18010A098 (-RunIndexerHealthTipTest@LibraryQueryFolder@@CA-AUfire_and_forget@winrt@@U_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109BE0 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LibraryQueryFolder::RunIndexerHealthTipTest__InitCoro_2(_BYTE *a1, _DWORD *a2, char *a3, _OWORD *a4)
{
  *(_OWORD *)(a3 + 274) = *a4;
  *(_QWORD *)a3 = LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1;
  *((_DWORD *)a3 + 2) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  a3[273] = 0;
  return LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1(a3);
}
