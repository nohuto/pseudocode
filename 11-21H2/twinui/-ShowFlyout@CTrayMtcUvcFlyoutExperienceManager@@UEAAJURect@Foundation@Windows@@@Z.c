/*
 * XREFs of ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x1802342A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001E264 (-IsCredentialReset@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z @ 0x1800E5F2E (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::ShowFlyout(__int64 a1, _OWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v6 = *a2;
  *(_DWORD *)(*(_QWORD *)(a1 + 48) + 132LL) = IsCredentialReset() != 0 ? 18 : 4;
  v3 = CBaseTrayFlyoutExperienceManager::ShowFlyout(
         *(CBaseTrayFlyoutExperienceManager **)(a1 + 48),
         (const struct Windows::Foundation::Rect *)v6,
         0LL);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E,
    (int)"shell\\twinui\\experiencemanagers\\lib\\traymtcuvcflyoutexperience.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
