/*
 * XREFs of ?RuntimeClassInitialize@KioskPositioner@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VKioskPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$?4U?$default_delete@VPrimaryAppProxyBase@@@std@@$0A@@?$unique_ptr@VPrimaryAppProxyBase@@U?$default_delete@VPrimaryAppProxyBase@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R?$default_delete@VPrimaryAppProxyBase@@@std@@QEBAXPEAVPrimaryAppProxyBase@@@Z
 *     ?LoadAssignedAccessConfiguration@KioskPositioner@@AEBA?AV?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@XZ
 *     ?LoadShellLauncherConfiguration@KioskPositioner@@AEBA?AV?$optional@UKioskPositionerConfiguration@KioskPositioner@@@std@@XZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KioskPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KioskPositioner::RuntimeClassInitialize(KioskPositioner *this)
{
  int v2; // eax
  __int64 v3; // r8
  int *v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 AssignedAccessConfiguration; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 (__fastcall ***v12)(_QWORD, __int64); // rax
  __int64 (__fastcall ***v13)(_QWORD, __int64); // [rsp+28h] [rbp-50h] BYREF
  char v14; // [rsp+30h] [rbp-48h]
  char v15; // [rsp+38h] [rbp-40h]
  GUID v16; // [rsp+40h] [rbp-38h] BYREF
  __int128 v17; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v16 = GUID_4318ccd5_092f_4ad4_9bc2_6962f0b2d986;
  v17 = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation((KioskPositioner *)((char *)this + 40), (__int64)&v16, 1uLL);
  v5 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      505LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
      (const char *)(unsigned int)v2);
    return v5;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KioskPositioner>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_KioskPositioner>::GetImpl'::`2'::impl,
      1u,
      v3,
      v4);
    KioskPositioner::LoadShellLauncherConfiguration(v6, (__int64)&v13);
    if ( v15 )
    {
      goto LABEL_18;
    }
    AssignedAccessConfiguration = KioskPositioner::LoadAssignedAccessConfiguration(v7, (__int64)&v16);
    v10 = AssignedAccessConfiguration;
    if ( *(_BYTE *)(AssignedAccessConfiguration + 16) )
    {
      if ( v15 )
      {
        std::unique_ptr<PrimaryAppProxyBase>::operator=<std::default_delete<PrimaryAppProxyBase>,0>(
          (__int64 *)&v13,
          (__int64 *)AssignedAccessConfiguration);
        v14 = *(_BYTE *)(v10 + 8);
      }
      else
      {
        v12 = *(__int64 (__fastcall ****)(_QWORD, __int64))AssignedAccessConfiguration;
        *(_QWORD *)v10 = 0LL;
        v13 = v12;
        v14 = *(_BYTE *)(v10 + 8);
        v15 = 1;
      }
    }
    else if ( v15 )
    {
      if ( v13 )
      {
        std::default_delete<PrimaryAppProxyBase>::operator()(v9, v13);
      }
      v15 = 0;
    }
    if ( (_BYTE)v17 && *(_QWORD *)&v16.Data1 )
    {
      std::default_delete<PrimaryAppProxyBase>::operator()(v9, *(__int64 (__fastcall ****)(_QWORD, __int64))&v16.Data1);
    }
    if ( v15 )
    {
LABEL_18:
      *((_BYTE *)this + 632) = 1;
      std::unique_ptr<PrimaryAppProxyBase>::operator=<std::default_delete<PrimaryAppProxyBase>,0>(
        (__int64 *)this + 80,
        (__int64 *)&v13);
      *((_BYTE *)this + 633) = v14;
    }
    if ( v15 )
    {
      if ( v13 )
      {
        std::default_delete<PrimaryAppProxyBase>::operator()(v9, v13);
      }
    }
    return 0LL;
  }
}
