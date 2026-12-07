/*
 * XREFs of ?Invoke@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::Invoke(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        HWND a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *j; // rbx
  __int64 v6; // r10
  int v7; // edi
  __int64 v8; // rdx
  __int64 v10; // r10
  __int64 v11; // r10
  __int64 v12; // r10
  __int64 v13; // r10
  __int64 v14; // r10
  __int64 v15; // r10
  __int64 **v16; // rax
  __int64 *i; // rax
  __int64 *v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  j = (__int64 *)**((_QWORD **)this + 35);
  while ( !*((_BYTE *)j + 25) )
  {
    if ( std::wstring::_Equal(j + 4, &stru_180388428) )
    {
      v7 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_BaseValue(
             this,
             *(struct Windows::Foundation::IPropertyValue **)(v6 + 32));
      if ( v7 < 0 )
      {
        v8 = 116LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v7);
        return (unsigned int)v7;
      }
    }
    else if ( std::wstring::_Equal((_QWORD *)v6, &stru_1803883F0) )
    {
      v7 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_ModifierValue(
             this,
             *(struct Windows::Foundation::IPropertyValue **)(v10 + 32));
      if ( v7 < 0 )
      {
        v8 = 121LL;
        goto LABEL_6;
      }
    }
    else if ( std::wstring::_Equal((_QWORD *)v10, &stru_180388350) )
    {
      v7 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_BaseValue(
             this,
             *(struct Windows::Foundation::IPropertyValue **)(v11 + 32));
      if ( v7 < 0 )
      {
        v8 = 126LL;
        goto LABEL_6;
      }
    }
    else if ( std::wstring::_Equal((_QWORD *)v11, &stru_180388318) )
    {
      v7 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_ModifierValue(
             this,
             *(struct Windows::Foundation::IPropertyValue **)(v12 + 32));
      if ( v7 < 0 )
      {
        v8 = 131LL;
        goto LABEL_6;
      }
    }
    else if ( std::wstring::_Equal((_QWORD *)v12, &stru_1803883A8) )
    {
      v7 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_BaseValue(
             this,
             *(struct Windows::Foundation::IPropertyValue **)(v13 + 32));
      if ( v7 < 0 )
      {
        v8 = 136LL;
        goto LABEL_6;
      }
    }
    else if ( std::wstring::_Equal((_QWORD *)v13, &stru_180388380) )
    {
      v7 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_ModifierValue(
             this,
             *(struct Windows::Foundation::IPropertyValue **)(v14 + 32));
      if ( v7 < 0 )
      {
        v8 = 141LL;
        goto LABEL_6;
      }
    }
    else if ( std::wstring::_Equal((_QWORD *)v14, &stru_1803883D8) )
    {
      v7 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetToolName(
             this,
             *(struct Windows::Foundation::IPropertyValue **)(v15 + 32));
      if ( v7 < 0 )
      {
        v8 = 145LL;
        goto LABEL_6;
      }
    }
    v16 = (__int64 **)j[2];
    if ( *((_BYTE *)v16 + 25) )
    {
      for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        j = i;
      }
      j = i;
    }
    else
    {
      v18 = *v16;
      for ( j = (__int64 *)j[2]; !*((_BYTE *)v18 + 25); v18 = (__int64 *)*v18 )
      {
        j = v18;
      }
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>>,0>>::clear((_QWORD *)this + 35);
  return 0LL;
}
