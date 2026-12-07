/*
 * XREFs of ?RegisterWithLightDismiss@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJPEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CActionCenterExperienceManager::RegisterWithLightDismiss(
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **this)
{
  LSTATUS ValueW; // eax
  bool v3; // zf
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF
  DWORD v9; // [rsp+60h] [rbp+18h] BYREF
  DWORD v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  v10 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
             L"DisableLightDismiss",
             0x10000012u,
             &v9,
             &v8,
             &v10);
  if ( !ValueW )
  {
    if ( v9 == 4 )
    {
      if ( v8 > 1 )
      {
        goto LABEL_6;
      }
      v3 = v8 == 1;
    }
    else
    {
      if ( v10 != 4 || (unsigned __int16)(v8 - 48) > 1u )
      {
        goto LABEL_6;
      }
      ValueW = 0;
      v3 = (_WORD)v8 == 49;
    }
    LOBYTE(ValueW) = v3;
    if ( ValueW )
    {
      return 0LL;
    }
  }
LABEL_6:
  v4 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
         (SingleViewLightDismissHelper *)(this + 44),
         (struct ILightDismissNotification *)((unsigned __int64)(this + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         this[19]);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1090LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
