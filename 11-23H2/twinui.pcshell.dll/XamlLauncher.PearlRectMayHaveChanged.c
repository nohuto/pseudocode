/*
 * XREFs of ?PearlRectMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveLauncherTrayNotify@@UIImmersiveShellHookNotification@@UIServiceProvider@@UIImmersiveShellComponent@@UIImmersiveLauncherCortana@@UIXamlLauncherStateCallback@@UIPrivilegedOperationsConsumer@@UIImmersiveLauncherInternal@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveLauncherTrayNotify@@UIImmersiveShellHookNotification@@UIServiceProvider@@UIImmersiveShellComponent@@UIImmersiveLauncherCortana@@UIXamlLauncherStateCallback@@UIPrivilegedOperationsConsumer@@UIImmersiveLauncherInternal@@@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?GetCortanaVisibleMonitor@XamlLauncher@@UEAAJPEAPEAUHMONITOR__@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall XamlLauncher::PearlRectMayHaveChanged(XamlLauncher *this, HMONITOR a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int *v6; // r9
  __int64 v7; // rax
  IUnknown *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  void *v12; // rcx
  int CortanaVisibleMonitor; // edi
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 45);
  if ( !v4 )
  {
    return 2147943568LL;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 120LL))(v4) )
  {
    CortanaVisibleMonitor = XamlLauncher::GetCortanaVisibleMonitor(
                              (XamlLauncher *)((char *)this + 32),
                              (HMONITOR *)&ppvOut);
    if ( CortanaVisibleMonitor < 0 )
    {
      v15 = 577LL;
    }
    else
    {
      if ( a2 != ppvOut )
      {
        goto LABEL_3;
      }
      CortanaVisibleMonitor = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 144LL))(*((_QWORD *)this + 20));
      if ( CortanaVisibleMonitor >= 0 )
      {
        goto LABEL_3;
      }
      v15 = 580LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)CortanaVisibleMonitor);
    return (unsigned int)CortanaVisibleMonitor;
  }
LABEL_3:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
    1u,
    v5,
    v6);
  ppvOut = 0LL;
  v7 = *(_QWORD *)&GUID_749f2714_937d_445e_9d22_666f49e7ff32.Data1 - *(_QWORD *)&SID_ImmersiveLauncher.Revision;
  if ( *(_QWORD *)&GUID_749f2714_937d_445e_9d22_666f49e7ff32.Data1 == *(_QWORD *)&SID_ImmersiveLauncher.Revision )
  {
    v7 = *(_QWORD *)GUID_749f2714_937d_445e_9d22_666f49e7ff32.Data4 - *(_QWORD *)SID_ImmersiveLauncher.SubAuthority;
  }
  if ( v7 )
  {
    v8 = (IUnknown *)*((_QWORD *)this - 2);
    if ( !v8 )
    {
      v10 = -2147467262;
      goto LABEL_23;
    }
    v9 = IUnknown_QueryService(
           v8,
           &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
           &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
           &ppvOut);
  }
  else
  {
    v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncher,IImmersiveLauncherTrayNotify,IImmersiveShellHookNotification,IServiceProvider,IImmersiveShellComponent,IImmersiveLauncherCortana,IXamlLauncherStateCallback,IPrivilegedOperationsConsumer,IImmersiveLauncherInternal>>>(
           (__int64)this - 32,
           &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
           &ppvOut);
  }
  v10 = v9;
  if ( v9 < 0 )
  {
LABEL_23:
    v16 = v10;
    v17 = 587LL;
    goto LABEL_24;
  }
  v11 = (*(__int64 (__fastcall **)(void *, HMONITOR))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2);
  v10 = v11;
  if ( v11 < 0 )
  {
    v16 = (unsigned int)v11;
    v17 = 588LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)v16);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
    return v10;
  }
  v12 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
