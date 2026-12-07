/*
 * XREFs of ?TrayEdgeMayHaveChanged@XamlLauncher@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@PEAUHMONITOR__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?8VImmersiveMonitorHelper@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@VImmersiveMonitorHelper@@@01@$$T@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_48139195@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XamlLauncher::TrayEdgeMayHaveChanged(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  char IsEnabled; // al
  _QWORD *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 360) )
  {
    return 2147943568LL;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_48139195>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_48139195>::GetImpl'::`2'::impl,
                a2,
                a3,
                a4);
  v8 = (_QWORD *)(a1 + 184);
  if ( IsEnabled && Microsoft::WRL::operator==<ImmersiveMonitorHelper>(v8) )
  {
    return 2147947423LL;
  }
  v9 = *v8;
  v10 = *(_QWORD *)(*v8 + 64LL);
  if ( !v10 )
  {
    v11 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      92LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\immersivemonitorhelper.cpp",
      (const char *)0x8000FFFFLL);
    return (unsigned int)v11;
  }
  v13 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 40LL))(v10, &v13);
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  if ( a3 == v13 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 80) + 104LL))(*(_QWORD *)(v9 + 80)) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 80) + 160LL))(*(_QWORD *)(v9 + 80));
    }
  }
  return 0LL;
}
