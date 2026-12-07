/*
 * XREFs of ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@1PEAKPEAUtagRECT@@@Z
 * Callers:
 *     ?ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?InitializePositionWithShowCommand@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ??$PositionViewForActivation@AEAPEAUIApplicationView@@AEBW4SHELL_POSITIONER_TYPE@@@ShellPositionerTelemetry@@SAXAEAPEAUIApplicationView@@AEBW4SHELL_POSITIONER_TYPE@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ShellPositionerManager::HandleActivationRequest(
        ShellPositionerManager *a1,
        int a2,
        int (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        IUnknown *a4,
        struct IUnknown *a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        _OWORD *a9)
{
  _DWORD *v12; // r14
  _OWORD *v13; // r12
  int PositionerPriorityForView; // eax
  unsigned int v15; // ebx
  struct IShellPositionerPriority *v16; // rbx
  __int64 (__fastcall *v17)(struct IShellPositionerPriority *, struct IShellPositionerPriority **); // rdi
  int updated; // eax
  struct IUnknown *v19; // rdi
  unsigned int v20; // r15d
  int PositionerForMonitor; // eax
  char v22; // r15
  unsigned int v24; // r14d
  __int64 v25; // rdx
  __int64 v26; // r9
  struct IObjectArray *v27; // rcx
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  void *v31; // [rsp+40h] [rbp-20h] BYREF
  struct IShellPositionerPriority *v32; // [rsp+48h] [rbp-18h] BYREF
  struct IShellPositionerPriority *v33[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  int (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+50h] BYREF

  v36 = a3;
  v12 = a8;
  if ( a8 )
  {
    *a8 = 0;
  }
  v13 = a9;
  if ( a9 )
  {
    *a9 = 0LL;
  }
  v33[0] = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v33);
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(
                                a1,
                                (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a3,
                                v33);
  v15 = PositionerPriorityForView;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      723LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerPriorityForView);
    goto LABEL_17;
  }
  LODWORD(a8) = (*(__int64 (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v33[0] + 24LL))(v33[0]);
  v32 = 0LL;
  v16 = v33[0];
  v17 = *(__int64 (__fastcall **)(struct IShellPositionerPriority *, struct IShellPositionerPriority **))(*(_QWORD *)v33[0] + 64LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v32);
  updated = v17(v16, &v32);
  v15 = updated;
  if ( updated < 0 )
  {
    v25 = 729LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_16;
  }
  v19 = a5;
  updated = ShellPositionerManager::UpdatePositionerPriorityForActivation(
              a1,
              v32,
              (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a3,
              a4,
              a5);
  v15 = updated;
  if ( updated < 0 )
  {
    v25 = 732LL;
    goto LABEL_24;
  }
  v20 = (*(__int64 (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v32 + 24LL))(v32);
  LODWORD(a9) = v20;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v31);
  PositionerForMonitor = ShellPositionerManager::GetPositionerForMonitor(
                           v20,
                           a4,
                           &GUID_ee010e17_919a_4068_868b_675acf787303,
                           &v31);
  v15 = PositionerForMonitor;
  if ( PositionerForMonitor < 0 )
  {
    v29 = 737LL;
    goto LABEL_37;
  }
  if ( (*(unsigned int (__fastcall **)(void *, _QWORD, struct IUnknown *))(*(_QWORD *)v31 + 32LL))(v31, a3, v19) )
  {
    v15 = -2147467260;
    v26 = 2147500036LL;
    v29 = 740LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v26);
    goto LABEL_15;
  }
  PositionerForMonitor = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), struct IShellPositionerPriority *))(*a3)[34])(
                           a3,
                           v32);
  v15 = PositionerForMonitor;
  if ( PositionerForMonitor < 0 )
  {
    v29 = 743LL;
    goto LABEL_37;
  }
  if ( !a2 )
  {
    v22 = 1;
    if ( v12 )
    {
      v36 = 0LL;
      (**(void (__fastcall ***)(void *, GUID *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))v31)(
        v31,
        &GUID_ce1ad7e6_6f3e_45e0_bbf3_cca1181639d0,
        &v36);
      if ( v36 )
      {
        v22 = 0;
        v30 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), int (__fastcall ***)(_QWORD, GUID *, __int64 *), struct IUnknown *, __int64, _DWORD *, _OWORD *))(*v36)[14])(
                v36,
                a3,
                v19,
                a6,
                v12,
                v13);
        v15 = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            765LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            (const char *)(unsigned int)v30);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
          goto LABEL_15;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v36);
      if ( !v22 )
      {
        goto LABEL_14;
      }
    }
    PositionerForMonitor = (*(__int64 (__fastcall **)(void *, int (__fastcall ***)(_QWORD, GUID *, __int64 *), struct IUnknown *, __int64, __int64))(*(_QWORD *)v31 + 40LL))(
                             v31,
                             a3,
                             v19,
                             a6,
                             a7);
    v15 = PositionerForMonitor;
    if ( PositionerForMonitor >= 0 )
    {
      goto LABEL_14;
    }
    v29 = 771LL;
    goto LABEL_37;
  }
  v24 = (unsigned int)a8;
  if ( v20 != (_DWORD)a8 )
  {
    a8 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&a8);
    v28 = ShellPositionerManager::SendControlLostToPositioner(
            v27,
            (struct IApplicationView *)a3,
            a4,
            v24,
            v20,
            (__int64)&a8);
    v15 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        751LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v28);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&a8);
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&a8);
  }
  ShellPositionerTelemetry::PositionViewForActivation<IApplicationView * &,enum SHELL_POSITIONER_TYPE const &>(
    &v36,
    (int *)&a9);
  PositionerForMonitor = (*(__int64 (__fastcall **)(void *, int (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, struct IUnknown *))(*(_QWORD *)v31 + 48LL))(
                           v31,
                           a3,
                           v24,
                           v19);
  v15 = PositionerForMonitor;
  if ( PositionerForMonitor < 0 )
  {
    v29 = 778LL;
LABEL_37:
    v26 = (unsigned int)PositionerForMonitor;
    goto LABEL_38;
  }
LABEL_14:
  v15 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v31);
LABEL_16:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v32);
LABEL_17:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v33);
  return v15;
}
