/*
 * XREFs of ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18001C17C
 * Callers:
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18001F378 (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z @ 0x180233D88 (-CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180234F5C (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::EnsureImmersiveShell(CPenWorkspaceExperienceManager *this)
{
  LPVOID *v1; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (LPVOID *)((char *)this + 584);
  if ( *((_QWORD *)this + 73) )
    return 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 73);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               v1);
  v3 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9E2,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)Instance,
    ppv);
  return v3;
}
