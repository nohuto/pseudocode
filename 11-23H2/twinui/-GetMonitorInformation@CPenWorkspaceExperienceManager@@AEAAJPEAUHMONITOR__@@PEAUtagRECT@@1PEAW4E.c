/*
 * XREFs of ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1802349EC
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180239940 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18001C16C (-EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::GetMonitorInformation(
        CPenWorkspaceExperienceManager *this,
        HMONITOR a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        enum EDGEUI_TRAYSTUCKPLACE *a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, SID *, GUID *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HMONITOR, SID *, GUID *, int *); // rdi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  RECT rcMonitor; // xmm1
  RECT rcWork; // xmm0
  int v22[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v23; // [rsp+38h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v9 = CPenWorkspaceExperienceManager::EnsureImmersiveShell(this);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v23 = 0LL;
    v11 = *((_QWORD *)this + 73);
    v12 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
    v13 = v12(v11, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v23);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9BB,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_14:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
      return v10;
    }
    *(_QWORD *)v22 = 0LL;
    v14 = v23;
    v15 = *(__int64 (__fastcall **)(__int64, HMONITOR, SID *, GUID *, int *))(*(_QWORD *)v23 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v22);
    v16 = v15(v14, a2, &SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, v22);
    v10 = v16;
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, enum EDGEUI_TRAYSTUCKPLACE *))(**(_QWORD **)v22 + 80LL))(
              *(_QWORD *)v22,
              a5);
      v10 = v16;
      if ( v16 >= 0 )
      {
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 36);
        if ( GetMonitorInfoW(a2, &mi) )
        {
          rcMonitor = mi.rcMonitor;
          *a3 = mi.rcMonitor;
          rcWork = mi.rcWork;
          *a4 = mi.rcWork;
          *((RECT *)this + 32) = rcWork;
          *((RECT *)this + 33) = rcMonitor;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v22);
          v10 = 0;
          goto LABEL_14;
        }
        v10 = -2147418113;
        v18 = 2147549183LL;
        v17 = 2497LL;
        goto LABEL_8;
      }
      v17 = 2494LL;
    }
    else
    {
      v17 = 2493LL;
    }
    v18 = (unsigned int)v16;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)v18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v22);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9B9,
    (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
