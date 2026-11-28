/*
 * XREFs of ?PlayHideAnimation@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180238168
 * Callers:
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180237670 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802567FC (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::PlayHideAnimation(CPenWorkspaceExperienceManager *this)
{
  int v2; // ecx
  int v3; // ecx
  __int64 v4; // r8
  __int64 v5; // rax
  __int128 v6; // xmm0
  char *v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *((_DWORD *)this + 148);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        v4 = 2097230LL;
      else
        v4 = 2097232LL;
    }
    else
    {
      v4 = 2097231LL;
    }
  }
  else
  {
    v4 = 2097229LL;
  }
  if ( *((_BYTE *)this + 600) || (v5 = 512LL, *((_BYTE *)this + 601)) )
    v5 = 528LL;
  v6 = *(_OWORD *)((char *)this + v5);
  v7 = (char *)this + 408;
  v8 = *((_QWORD *)this + 21);
  v12 = v6;
  v9 = ((__int64 (__fastcall *)(char *, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))CExperienceManagerAnimationHelper::Begin)(
         v7,
         v8,
         v4,
         0LL,
         0LL,
         0LL,
         0LL,
         &v12);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5BA,
    (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
