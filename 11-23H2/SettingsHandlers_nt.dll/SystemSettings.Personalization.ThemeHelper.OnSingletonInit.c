/*
 * XREFs of ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 *     ?InitiateThemeManager@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     _lambda_ef217faa82323010f3d20432f93d63fb_::_lambda_ef217faa82323010f3d20432f93d63fb_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonInit(
        SystemSettings::Personalization::ThemeHelper *this)
{
  _QWORD *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // eax
  int HandlersResourceMapCache; // ebx
  __int64 v7; // rdx
  struct SystemSettings::DataModel::ResourceMapCache **v9; // rdx
  void *v10; // rdx
  int v11[2]; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v13[2]; // [rsp+40h] [rbp-28h] BYREF
  const char *v14; // [rsp+48h] [rbp-20h]
  __int64 v15; // [rsp+50h] [rbp-18h]
  __int16 v16; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  v2 = lambda_ef217faa82323010f3d20432f93d63fb_::_lambda_ef217faa82323010f3d20432f93d63fb_(&v18, (__int64)this);
  *(_QWORD *)v13 = retaddr;
  v14 = "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp";
  v15 = 0LL;
  v16 = 91;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
  v5 = ThemeAppModelWrapper::Initialize(
         (ThemeAppModelWrapper *)(*v2 + 888LL),
         (struct IThemeExtensionCallback *)((*v2 + 168LL) & -(__int64)(*v2 != 0LL)));
  HandlersResourceMapCache = v5;
  if ( v5 >= 0 )
  {
    HandlersResourceMapCache = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      93LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v5);
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)HandlersResourceMapCache,
      (__int64)v11,
      (struct wil::ThreadErrorContext *)0x5273B3,
      (__int64)v13);
  }
  if ( *(_QWORD *)v11 )
  {
    *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
  }
  if ( HandlersResourceMapCache < 0 )
  {
    v7 = 96LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)HandlersResourceMapCache);
    return (unsigned int)HandlersResourceMapCache;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((__int64 *)this + 22);
  HandlersResourceMapCache = SystemSettings::DataModel::GetHandlersResourceMapCache(
                               (SystemSettings::Personalization::ThemeHelper *)((char *)this + 176),
                               v9);
  if ( HandlersResourceMapCache < 0 )
  {
    v7 = 98LL;
    goto LABEL_8;
  }
  HandlersResourceMapCache = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
                               (wil::details **)this + 94,
                               0,
                               0LL);
  if ( HandlersResourceMapCache < 0 )
  {
    v7 = 100LL;
    goto LABEL_8;
  }
  *((_DWORD *)this + 190) = 0;
  if ( SHCreateThread(SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread, this, 0xCu, 0LL) )
  {
    HandlersResourceMapCache = SystemSettings::Personalization::ThemeHelper::CoWaitForWindowEvent((HANDLE *)this);
    if ( HandlersResourceMapCache < 0 )
    {
      v7 = 104LL;
      goto LABEL_8;
    }
    HandlersResourceMapCache = *((_DWORD *)this + 190);
    if ( HandlersResourceMapCache < 0 )
    {
      v7 = 105LL;
      goto LABEL_8;
    }
  }
  else
  {
    wil::details::SetEvent(*((wil::details **)this + 94), v10);
  }
  HandlersResourceMapCache = SystemSettings::Personalization::ThemeHelper::InitiateThemeManager(this);
  if ( HandlersResourceMapCache < 0 )
  {
    v7 = 113LL;
    goto LABEL_8;
  }
  return 0LL;
}
