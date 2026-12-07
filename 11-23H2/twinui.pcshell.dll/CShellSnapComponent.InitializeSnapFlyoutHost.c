/*
 * XREFs of ?InitializeSnapFlyoutHost@CShellSnapComponent@@AEAAJXZ
 * Callers:
 *     ?InitializeSnapFlyout@CShellSnapComponent@@AEAAJXZ
 * Callees:
 *     ??$?0$$V@InitializeSnapFlyoutHost@CSnapComponentTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$make_self@VSnapFlyoutHost@@PEAUIPrivilegedArrangementOperations@@@winrt@@YA?AU?$com_ptr@VSnapFlyoutHost@@@0@$$QEAPEAUIPrivilegedArrangementOperations@@@Z
 *     ??1InitializeSnapFlyoutHost@CSnapComponentTelemetry@@QEAA@XZ
 *     ??4?$com_ptr@VSnapFlyoutHost@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VSnapFlyoutHost@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellSnapComponent::InitializeSnapFlyoutHost(CShellSnapComponent *this, char a2)
{
  SnapFlyoutHost **v3; // rax
  SnapFlyoutHost *v5; // [rsp+20h] [rbp-168h] BYREF
  struct IPrivilegedArrangementOperations *v6; // [rsp+28h] [rbp-160h] BYREF
  volatile signed __int32 *v7[40]; // [rsp+30h] [rbp-158h] BYREF

  if ( *((_BYTE *)this + 920) || *((_BYTE *)this + 921) )
  {
    CSnapComponentTelemetry::InitializeSnapFlyoutHost::InitializeSnapFlyoutHost((__int64)v7, a2);
    v6 = (struct IPrivilegedArrangementOperations *)*((_QWORD *)this + 50);
    v3 = winrt::make_self<SnapFlyoutHost,IPrivilegedArrangementOperations *>(&v5, &v6);
    winrt::com_ptr<SnapFlyoutHost>::operator=((volatile signed __int64 **)this + 114, (volatile signed __int64 **)v3);
    if ( v5 )
    {
      winrt::com_ptr<SnapFlyoutHost>::unconditional_release_ref((volatile signed __int64 **)&v5);
    }
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v7);
    CSnapComponentTelemetry::InitializeSnapFlyoutHost::~InitializeSnapFlyoutHost(v7);
  }
  return 0LL;
}
