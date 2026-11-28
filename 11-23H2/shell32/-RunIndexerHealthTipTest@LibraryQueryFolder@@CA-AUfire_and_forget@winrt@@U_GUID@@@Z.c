/*
 * XREFs of ?RunIndexerHealthTipTest@LibraryQueryFolder@@CA?AUfire_and_forget@winrt@@U_GUID@@@Z @ 0x18010A098
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802801E0 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_InitCoro$2 @ 0x180109B00 (LibraryQueryFolder--RunIndexerHealthTipTest$_InitCoro$2.c)
 */

char __fastcall LibraryQueryFolder::RunIndexerHealthTipTest(_OWORD *a1)
{
  char *v2; // rax
  _DWORD v4[76]; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v5[8]; // [rsp+150h] [rbp-18h] BYREF

  v2 = (char *)operator new(0x122uLL);
  v4[0] = 0;
  LibraryQueryFolder::RunIndexerHealthTipTest__InitCoro_2(v5, v4, v2, a1);
  return v5[0];
}
