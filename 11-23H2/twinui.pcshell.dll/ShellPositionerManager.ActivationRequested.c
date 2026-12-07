/*
 * XREFs of ?ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@ActivationRequested@ShellPositionerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1ActivationRequested@ShellPositionerTelemetry@@QEAA@XZ
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@1PEAKPEAUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::ActivationRequested(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  __int64 (__fastcall *v6)(struct IApplicationView *, __int64 *); // rbx
  __int64 *AddressOf; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  IUnknown *v12[2]; // [rsp+50h] [rbp-178h] BYREF
  volatile signed __int32 *v13[40]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  ShellPositionerTelemetry::ActivationRequested::ActivationRequested((__int64)v13, (char)a2);
  v12[0] = 0LL;
  v6 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 80LL);
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)v12);
  v8 = v6(a2, AddressOf);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 546LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_4;
  }
  v8 = ShellPositionerManager::HandleActivationRequest(
         (ShellPositionerManager *)((char *)this - 112),
         1,
         (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
         v12[0],
         a3,
         0LL,
         0LL,
         0LL,
         0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 547LL;
    goto LABEL_7;
  }
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v13);
  v9 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v12);
  ShellPositionerTelemetry::ActivationRequested::~ActivationRequested(v13);
  return v9;
}
