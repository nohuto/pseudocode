/*
 * XREFs of ?Navigate@XamlAltTabViewHost@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@NavigateAltTab@XamlSwitcherTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1NavigateAltTab@XamlSwitcherTelemetry@@QEAA@XZ
 *     ?__abi_WinRTraiseException@@YAXJ@Z
 *     ?Stop@?$ActivityBase@VXamlSwitcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall XamlAltTabViewHost::Navigate(XamlAltTabViewHost *this, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v5; // esi
  char v6; // dl
  __int64 v7; // rdx
  int v8; // eax
  volatile signed __int32 *v10[40]; // [rsp+40h] [rbp-158h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4, 1);
  XamlSwitcherTelemetry::NavigateAltTab::NavigateAltTab((__int64)v10, v6);
  if ( (unsigned int)(a2 - 5) <= 1 )
  {
    LOBYTE(v7) = a2 == 6;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 20) + 168LL))(*((_QWORD *)this + 20), v7);
    if ( v8 < 0 )
    {
      __abi_WinRTraiseException(v8);
    }
  }
  wil::ActivityBase<XamlSwitcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v10, v7);
  XamlSwitcherTelemetry::NavigateAltTab::~NavigateAltTab(v10);
  if ( v5 >= 0 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
