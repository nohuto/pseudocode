/*
 * XREFs of ?ClearRecommendedBlockListAsync@@YA?AUfire_and_forget@winrt@@UMicrosoftGraphRecentItemsManagerExtension@Internal@Windows@2@@Z
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1Compositor@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     ClearRecommendedBlockListAsync$_InitCoro$2
 */

char __fastcall ClearRecommendedBlockListAsync(__int64 *a1)
{
  LPVOID v2; // rax
  char v3; // bl
  __int64 v5[8]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v6[8]; // [rsp+60h] [rbp-18h] BYREF

  v5[7] = (__int64)a1;
  v2 = operator new(0x2AuLL);
  LODWORD(v5[0]) = 0;
  ClearRecommendedBlockListAsync__InitCoro_2((__int64)v6, (__int64)v5, (__int64)v2, a1, v5[0]);
  v3 = v6[0];
  winrt::Windows::UI::Composition::Compositor::~Compositor((winrt::Windows::UI::Composition::Compositor *)a1);
  return v3;
}
