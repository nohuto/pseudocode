/*
 * XREFs of ?OnViewUncloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SSFJVTest@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CJumpViewExperienceManager::OnViewUncloaking(
        CJumpViewExperienceManager *this,
        ExperienceManagerUtils **a2)
{
  HWND v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  HSTRING v7; // r8
  const WCHAR *StringRawBuffer; // rax
  const char *v10; // r9
  int v11; // ecx
  int v12; // edi
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
               a2[3],
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSFJVTest>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_SSFJVTest>::GetImpl'::`2'::impl,
         v4,
         v5,
         v6)
    && !SetPropA(v3, "AttachToDesktop", HANDLE_FLAG_INHERIT) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      634LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       *((Microsoft::WRL::Wrappers::Details **)this + 45),
                       0LL,
                       v7) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 45), 0LL);
    if ( !SetWindowTextW(v3, StringRawBuffer) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x27E,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v10);
    }
  }
  if ( *((_QWORD *)this + 14) )
  {
    CSingleViewShellExperience::SetWindowBand((__int64)this + 88);
  }
  v11 = *((_DWORD *)this + 108);
  v12 = 92;
  if ( v11 )
  {
    v13 = v11 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          v12 = 90;
        }
      }
      else
      {
        v12 = 88;
      }
    }
    else
    {
      v12 = 91;
    }
  }
  else
  {
    v12 = 89;
  }
  CSingleViewShellExperience::ShowBorder((__int64)this + 88, 0, 0LL, 0LL, 0LL);
  if ( *((_DWORD *)this + 109) == 3 )
  {
    v15 = DwmpBeginTransitionRequest(64LL);
    if ( v15 >= 0 )
    {
      v15 = DwmpEndTransitionRequest(64LL);
      if ( v15 >= 0 )
      {
        goto LABEL_23;
      }
      v16 = 672LL;
    }
    else
    {
      v16 = 670LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_23:
    v17 = CExperienceManagerAnimationHelper::Begin(
            (__int64)this + 368,
            *((ExperienceManagerUtils **)this + 14),
            v12 | 0x200000u,
            0LL,
            0LL,
            0LL,
            0LL,
            (__int64)this + 460);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        675LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    }
  }
  return 0LL;
}
