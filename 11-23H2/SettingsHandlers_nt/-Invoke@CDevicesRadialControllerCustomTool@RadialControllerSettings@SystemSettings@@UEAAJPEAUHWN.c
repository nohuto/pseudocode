/*
 * XREFs of ?Invoke@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801EA2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18004DF30 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAA_NXZ @ 0x1801E619C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@d.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EA8E0 (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EAA00 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EAF24 (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EB03C (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EB140 (-SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSett.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EB260 (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 *     ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EB370 (-SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPE.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801EBBBC (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::Invoke(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        HWND a2)
{
  __int64 *j; // rbx
  __int64 v4; // r11
  int v5; // esi
  __int64 v6; // rdx
  __int64 v8; // r11
  __int64 v9; // r11
  __int64 v10; // r11
  __int64 v11; // r11
  __int64 v12; // r11
  __int64 v13; // r11
  __int64 **v14; // rax
  __int64 *i; // rax
  __int64 *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl) )
  {
    j = (__int64 *)**((_QWORD **)this + 35);
    while ( !*((_BYTE *)j + 25) )
    {
      if ( std::wstring::_Equal(j + 4, (__int64)&stru_180310B68) )
      {
        v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_BaseValue(
               this,
               *(struct Windows::Foundation::IPropertyValue **)(v4 + 32));
        if ( v5 < 0 )
        {
          v6 = 116LL;
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v6,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)v5);
          return (unsigned int)v5;
        }
      }
      else if ( std::wstring::_Equal((_QWORD *)v4, (__int64)&stru_180310CB0) )
      {
        v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_ModifierValue(
               this,
               *(struct Windows::Foundation::IPropertyValue **)(v8 + 32));
        if ( v5 < 0 )
        {
          v6 = 121LL;
          goto LABEL_7;
        }
      }
      else if ( std::wstring::_Equal((_QWORD *)v8, (__int64)&stru_180310BD0) )
      {
        v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_BaseValue(
               this,
               *(struct Windows::Foundation::IPropertyValue **)(v9 + 32));
        if ( v5 < 0 )
        {
          v6 = 126LL;
          goto LABEL_7;
        }
      }
      else if ( std::wstring::_Equal((_QWORD *)v9, (__int64)&stru_180310B98) )
      {
        v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_ModifierValue(
               this,
               *(struct Windows::Foundation::IPropertyValue **)(v10 + 32));
        if ( v5 < 0 )
        {
          v6 = 131LL;
          goto LABEL_7;
        }
      }
      else if ( std::wstring::_Equal((_QWORD *)v10, (__int64)&stru_180310A80) )
      {
        v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_BaseValue(
               this,
               *(struct Windows::Foundation::IPropertyValue **)(v11 + 32));
        if ( v5 < 0 )
        {
          v6 = 136LL;
          goto LABEL_7;
        }
      }
      else if ( std::wstring::_Equal((_QWORD *)v11, (__int64)&stru_180310C00) )
      {
        v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_ModifierValue(
               this,
               *(struct Windows::Foundation::IPropertyValue **)(v12 + 32));
        if ( v5 < 0 )
        {
          v6 = 141LL;
          goto LABEL_7;
        }
      }
      else if ( std::wstring::_Equal((_QWORD *)v12, (__int64)&stru_180310C98) )
      {
        v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetToolName(
               this,
               *(struct Windows::Foundation::IPropertyValue **)(v13 + 32));
        if ( v5 < 0 )
        {
          v6 = 145LL;
          goto LABEL_7;
        }
      }
      v14 = (__int64 **)j[2];
      if ( *((_BYTE *)v14 + 25) )
      {
        for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
          j = i;
        j = i;
      }
      else
      {
        v16 = *v14;
        for ( j = (__int64 *)j[2]; !*((_BYTE *)v16 + 25); v16 = (__int64 *)*v16 )
          j = v16;
      }
    }
    std::_Tree<std::_Tmap_traits<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>>,0>>::clear((char *)this + 280);
  }
  return 0LL;
}
