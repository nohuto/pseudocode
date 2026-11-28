/*
 * XREFs of ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180222A18
 * Callers:
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180221F40 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x180222F98 (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023FD5C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023FD5C.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PlayHideAnimation(CPenWorkspaceExperienceManager *this)
{
  int v2; // ecx
  int v3; // ecx
  unsigned int v4; // edi
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *((_DWORD *)this + 148);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        v4 = 2097230;
      else
        v4 = 2097232;
    }
    else
    {
      v4 = 2097231;
    }
  }
  else
  {
    v4 = 2097229;
  }
  if ( *((_BYTE *)this + 600) || (v5 = 512LL, *((_BYTE *)this + 601)) )
    v5 = 528LL;
  v9 = *(_OWORD *)((char *)this + v5);
  if ( ReducedVisualEffects() )
    return 0LL;
  v6 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))CExperienceManagerAnimationHelper::Begin)(
         (char *)this + 408,
         *((_QWORD *)this + 21),
         v4,
         0LL,
         0LL,
         0LL,
         0LL,
         &v9);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x597,
    (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
