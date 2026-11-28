/*
 * XREFs of ?GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800A1030
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x1800A13C8 (-_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z.c)
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A2D04 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::GetValue(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *v3; // rbx
  unsigned __int16 **v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // r8d
  unsigned int String; // ebx
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = (SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *)((char *)this + 208);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  pv[0] = 0LL;
  SystemSettings::DataModel::CDirectAccessListener::_LoadMultisiteData((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  if ( (_BYTE)word_1803340E4 )
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_SiteOverrideAutoSelect",
                           (unsigned __int16 **)pv,
                           v4);
  else
    ResourceStringById = SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_GetCurrentSite(
                           v3,
                           (unsigned __int16 **)pv);
  String = ResourceStringById;
  if ( ResourceStringById >= 0 )
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2, v6);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return String;
}
