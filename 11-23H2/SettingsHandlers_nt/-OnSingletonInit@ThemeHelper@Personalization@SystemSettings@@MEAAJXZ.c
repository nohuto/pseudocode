/*
 * XREFs of ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x1800FD910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800567E4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180057CA8 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005E8D4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180095CB0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_ef217faa82323010f3d20432f93d63fb_::_lambda_ef217faa82323010f3d20432f93d63fb_ @ 0x1800F6970 (_lambda_ef217faa82323010f3d20432f93d63fb_--_lambda_ef217faa82323010f3d20432f93d63fb_.c)
 *     ?CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800F927C (-CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z @ 0x1800FAEF4 (-GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z.c)
 *     ?InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FC654 (-InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FCAD4 (-InternalRelease@-$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FEA00 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4Rep.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180255B84 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonInit(
        SystemSettings::Personalization::ThemeHelper *this)
{
  _QWORD *v2; // rbx
  wil::details::in1diag3 *v3; // rdx
  int v4; // eax
  int HandlersResourceMapCache; // ebx
  __int64 v6; // rdx
  struct SystemSettings::DataModel::ResourceMapCache **v8; // rdx
  void *v9; // rdx
  int v10[2]; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v12[2]; // [rsp+40h] [rbp-28h] BYREF
  const char *v13; // [rsp+48h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-18h]
  __int16 v15; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF

  v2 = lambda_ef217faa82323010f3d20432f93d63fb_::_lambda_ef217faa82323010f3d20432f93d63fb_(&v17, (__int64)this);
  v3 = retaddr;
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v14 = 0LL;
  v15 = 91;
  LOBYTE(v3) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
    v3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v4 = ThemeAppModelWrapper::Initialize(
         (ThemeAppModelWrapper *)(*v2 + 888LL),
         (struct IThemeExtensionCallback *)((*v2 + 168LL) & -(__int64)(*v2 != 0LL)));
  HandlersResourceMapCache = v4;
  if ( v4 >= 0 )
  {
    HandlersResourceMapCache = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4);
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)HandlersResourceMapCache,
      (__int64)v10,
      (struct wil::ThreadErrorContext *)0x5273B3,
      (__int64)v12);
  }
  if ( *(_QWORD *)v10 )
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  if ( HandlersResourceMapCache < 0 )
  {
    v6 = 96LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)HandlersResourceMapCache);
    return (unsigned int)HandlersResourceMapCache;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((__int64 *)this + 22);
  HandlersResourceMapCache = SystemSettings::DataModel::GetHandlersResourceMapCache(
                               (SystemSettings::Personalization::ThemeHelper *)((char *)this + 176),
                               v8);
  if ( HandlersResourceMapCache < 0 )
  {
    v6 = 98LL;
    goto LABEL_8;
  }
  HandlersResourceMapCache = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
                               (wil::details **)this + 94,
                               0,
                               0LL);
  if ( HandlersResourceMapCache < 0 )
  {
    v6 = 100LL;
    goto LABEL_8;
  }
  *((_DWORD *)this + 190) = 0;
  if ( SHCreateThread(SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread, this, 0xCu, 0LL) )
  {
    HandlersResourceMapCache = SystemSettings::Personalization::ThemeHelper::CoWaitForWindowEvent((HANDLE *)this);
    if ( HandlersResourceMapCache < 0 )
    {
      v6 = 104LL;
      goto LABEL_8;
    }
    HandlersResourceMapCache = *((_DWORD *)this + 190);
    if ( HandlersResourceMapCache < 0 )
    {
      v6 = 105LL;
      goto LABEL_8;
    }
  }
  else
  {
    wil::details::SetEvent(*((wil::details **)this + 94), v9);
  }
  HandlersResourceMapCache = SystemSettings::Personalization::ThemeHelper::InitiateThemeManager(this);
  if ( HandlersResourceMapCache < 0 )
  {
    v6 = 113LL;
    goto LABEL_8;
  }
  return 0LL;
}
