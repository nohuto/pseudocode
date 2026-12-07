/*
 * XREFs of ?InitializePosition@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@InitializePosition@ShellPositionerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1InitializePosition@ShellPositionerTelemetry@@QEAA@XZ
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@1PEAKPEAUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::InitializePosition(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        struct IPresentationRequestedArgs *a4,
        struct IApplicationView *a5)
{
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, GUID *, GUID *, IUnknown **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  IUnknown *v15[2]; // [rsp+50h] [rbp-198h] BYREF
  volatile signed __int32 *v16[40]; // [rsp+60h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  ShellPositionerTelemetry::InitializePosition::InitializePosition((__int64)v16, (char)a2);
  v15[0] = 0LL;
  v9 = *((_QWORD *)this + 5);
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, IUnknown **))(*(_QWORD *)v9 + 72LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v15);
  v11 = v10(v9, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v15);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 512LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_4;
  }
  v11 = ShellPositionerManager::HandleActivationRequest(
          (ShellPositionerManager *)((char *)this - 112),
          0,
          (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
          v15[0],
          a3,
          (__int64)a4,
          (__int64)a5,
          0LL,
          0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 513LL;
    goto LABEL_7;
  }
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v16);
  v12 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v15);
  ShellPositionerTelemetry::InitializePosition::~InitializePosition(v16);
  return v12;
}
