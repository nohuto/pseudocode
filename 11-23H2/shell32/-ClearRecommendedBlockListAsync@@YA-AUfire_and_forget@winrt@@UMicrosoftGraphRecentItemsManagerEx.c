/*
 * XREFs of ?ClearRecommendedBlockListAsync@@YA?AUfire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@Z @ 0x18014BF88
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800BE11C (--1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ClearRecommendedBlockListAsync$_InitCoro$2 @ 0x18014BD4C (ClearRecommendedBlockListAsync$_InitCoro$2.c)
 */

char __fastcall ClearRecommendedBlockListAsync(__int64 *a1)
{
  LPVOID v2; // rax
  char v3; // bl
  _DWORD v5[14]; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v6; // [rsp+58h] [rbp-20h]
  _BYTE v7[8]; // [rsp+60h] [rbp-18h] BYREF

  v6 = a1;
  v2 = operator new(0x2AuLL);
  v5[0] = 0;
  ClearRecommendedBlockListAsync__InitCoro_2((__int64)v7, (__int64)v5, (__int64)v2, a1);
  v3 = v7[0];
  winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)a1);
  return v3;
}
