/*
 * XREFs of ?InitializePositionWithShowCommand@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@InitializePositionWithShowCommand@ShellPositionerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1InitializePositionWithShowCommand@ShellPositionerTelemetry@@QEAA@XZ
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@1PEAKPEAUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::InitializePositionWithShowCommand(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        struct IPresentationRequestedArgs *a4,
        unsigned int *a5,
        struct tagRECT *a6)
{
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, GUID *, IUnknown **); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  IUnknown *v16[2]; // [rsp+50h] [rbp-1A8h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+60h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  *a5 = 0;
  *a6 = 0LL;
  ShellPositionerTelemetry::InitializePositionWithShowCommand::InitializePositionWithShowCommand((__int64)v17, (char)a2);
  v16[0] = 0LL;
  v10 = *((_QWORD *)this + 5);
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, IUnknown **))(*(_QWORD *)v10 + 72LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v16);
  v12 = v11(v10, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v16);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v12 = ShellPositionerManager::HandleActivationRequest(
            (ShellPositionerManager *)((char *)this - 112),
            0,
            (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
            v16[0],
            a3,
            (__int64)a4,
            0LL,
            a5,
            a6);
    v13 = v12;
    if ( v12 >= 0 )
    {
      wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v17);
      v13 = 0;
      goto LABEL_7;
    }
    v14 = 534LL;
  }
  else
  {
    v14 = 533LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)(unsigned int)v12);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v16);
  ShellPositionerTelemetry::InitializePositionWithShowCommand::~InitializePositionWithShowCommand(v17);
  return v13;
}
