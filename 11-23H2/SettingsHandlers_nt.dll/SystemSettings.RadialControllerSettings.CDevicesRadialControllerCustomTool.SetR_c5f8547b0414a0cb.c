/*
 * XREFs of ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     ?Invoke@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$SettingsToolCustomizeModifier@AEAY05$$CBG@InputDialTelemetry@InputDial@@SAXAEAY05$$CBG@Z
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_ModifierValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int v5; // ebx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v6; // rdi
  WCHAR *StringRawBuffer; // rax
  int TriggersById; // ebx
  __int64 v9; // rdx
  __int64 CustomActionItem_FromModifierKeyList; // rax
  __int64 v12; // xmm1_8
  __int64 v13; // r10
  const char *v14; // r9
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v15; // rax
  _OWORD v16[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v17; // [rsp+40h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActionTriggers *v20; // [rsp+70h] [rbp+8h] BYREF

  InputDial::InputDialTelemetry::SettingsToolCustomizeModifier<unsigned short const (&)[6]>((__int64)L"right");
  v20 = 0LL;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  v5 = *((_DWORD *)this + 68);
  v6 = Instance;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
  TriggersById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                   v6,
                   StringRawBuffer,
                   v5,
                   &v20);
  if ( TriggersById < 0 )
  {
    v9 = 186LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)TriggersById);
    return (unsigned int)TriggersById;
  }
  CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                           (__int64)v16,
                                           (__int64)a2);
  v12 = *(_QWORD *)(CustomActionItem_FromModifierKeyList + 16);
  v17 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
  v18 = v12;
  v16[0] = *SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
              v16,
              (_QWORD *)v20 + 3);
  TriggersById = SystemSettings::RadialControllerSettings::CustomActionUtilities::SetCustomActionVector(
                   v16,
                   (__int64)&v17,
                   v13 + 24,
                   v14);
  if ( TriggersById < 0 )
  {
    v9 = 191LL;
    goto LABEL_3;
  }
  v15 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v15);
  return 0LL;
}
