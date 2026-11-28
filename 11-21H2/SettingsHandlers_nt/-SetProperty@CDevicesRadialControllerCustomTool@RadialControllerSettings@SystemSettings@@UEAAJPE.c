/*
 * XREFs of ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801B4C50
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800028A8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x1801AE834 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B49AC (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B4B00 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B5228 (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B5378 (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B54B8 (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 *     ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B55FC (-SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPE.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801C560C (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6E94 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801CC37C (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings_ea_1801CC37C.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801CC524 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801CCD4C (-SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustom.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetProperty(
        HSTRING *this,
        HSTRING string,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  struct Windows::Foundation::IPropertyValue *v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  int v13; // eax
  struct Windows::Foundation::IPropertyValue *v14; // rcx
  const WCHAR *v15; // rax
  struct Windows::Foundation::IPropertyValue *v16; // r14
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // r9
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rdi
  int v20; // ebx
  const unsigned __int16 *v21; // rax
  int TriggersById; // eax
  __int64 v23; // rdx
  __int128 v24; // xmm6
  struct Windows::Data::Input::RadialControllerActionTriggers *v25; // rbx
  __int64 CustomActionItem_FromModifierKeyList; // rax
  struct Windows::Foundation::IPropertyValue *v27; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v28; // rax
  struct Windows::Foundation::IPropertyValue *v29; // rcx
  const WCHAR *v30; // rax
  int v31; // eax
  struct Windows::Foundation::IPropertyValue *v32; // rcx
  const WCHAR *v33; // rax
  int v34; // eax
  struct Windows::Foundation::IPropertyValue *v35; // rcx
  const WCHAR *v36; // rax
  int v37; // eax
  struct Windows::Foundation::IPropertyValue *v38; // rcx
  const WCHAR *v39; // rax
  int v40; // eax
  struct Windows::Foundation::IPropertyValue *v41; // rcx
  const WCHAR *v42; // rax
  int v43; // eax
  struct Windows::Foundation::IPropertyValue *v44; // rcx
  __int128 v45; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v46[16]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v47; // [rsp+58h] [rbp-19h] BYREF
  __int64 v48; // [rsp+68h] [rbp-9h]
  _BYTE v49[48]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  struct Windows::Foundation::IPropertyValue *v51; // [rsp+E8h] [rbp+77h] BYREF
  struct Windows::Data::Input::RadialControllerActionTriggers *v52; // [rsp+F0h] [rbp+7Fh] BYREF

  v51 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&v51);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x127,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v8);
    v10 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v9;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ToolName", -1, 0) == 2 )
  {
    v13 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetToolName(
            (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)this,
            v51);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v13);
      v14 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return v9;
    }
  }
  else
  {
    v15 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v15, -1, L"RotateRight_BaseValue", -1, 0) == 2 )
    {
      v16 = v51;
      v17 = InputDial::InputDialTelemetry::Provider();
      if ( *(_DWORD *)v17 > 5u
        && (*((_QWORD *)v17 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v17 + 3) & 0x200000000000LL) == *((_QWORD *)v17 + 3) )
      {
        v52 = (struct Windows::Data::Input::RadialControllerActionTriggers *)L"right";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          (__int64)v17,
          (unsigned __int8 *)dword_1802F0FD1,
          0LL,
          v18,
          (const WCHAR **)&v52);
      }
      v52 = 0LL;
      Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      v20 = *((_DWORD *)this + 68);
      v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[33], 0LL);
      TriggersById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                       Instance,
                       v21,
                       v20,
                       &v52);
      v9 = TriggersById;
      if ( TriggersById >= 0 )
      {
        v24 = *(_OWORD *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                           v46,
                           v16);
        v25 = v52;
        CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                                 v49,
                                                 (char *)v52 + 24);
        v47 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
        v48 = *(_QWORD *)(CustomActionItem_FromModifierKeyList + 16);
        v45 = v24;
        TriggersById = SystemSettings::RadialControllerSettings::CustomActionUtilities::SetCustomActionVector(
                         &v45,
                         &v47,
                         (char *)v25 + 24);
        v9 = TriggersById;
        if ( TriggersById >= 0 )
        {
          v28 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
          SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v28);
          goto LABEL_23;
        }
        v23 = 173LL;
      }
      else
      {
        v23 = 168LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)TriggersById);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)v9);
      v27 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v27 + 16LL))(v27);
      }
      return v9;
    }
    v30 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v30, -1, L"RotateRight_ModifierValue", -1, 0) == 2 )
    {
      v31 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_ModifierValue(
              (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)this,
              v51);
      v9 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x133,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
          (const char *)(unsigned int)v31);
        v32 = v51;
        if ( v51 )
        {
          v51 = 0LL;
          (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v32 + 16LL))(v32);
        }
        return v9;
      }
    }
    else
    {
      v33 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v33, -1, L"RotateLeft_BaseValue", -1, 0) == 2 )
      {
        v34 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_BaseValue(
                (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)this,
                v51);
        v9 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x137,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)(unsigned int)v34);
          v35 = v51;
          if ( v51 )
          {
            v51 = 0LL;
            (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v35 + 16LL))(v35);
          }
          return v9;
        }
      }
      else
      {
        v36 = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v36, -1, L"RotateLeft_ModifierValue", -1, 0) == 2 )
        {
          v37 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_ModifierValue(
                  (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)this,
                  v51);
          v9 = v37;
          if ( v37 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13B,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
              (const char *)(unsigned int)v37);
            v38 = v51;
            if ( v51 )
            {
              v51 = 0LL;
              (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v38 + 16LL))(v38);
            }
            return v9;
          }
        }
        else
        {
          v39 = WindowsGetStringRawBuffer(string, 0LL);
          if ( CompareStringOrdinal(v39, -1, L"Click_BaseValue", -1, 0) == 2 )
          {
            v40 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_BaseValue(
                    (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)this,
                    v51);
            v9 = v40;
            if ( v40 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x13F,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                (const char *)(unsigned int)v40);
              v41 = v51;
              if ( v51 )
              {
                v51 = 0LL;
                (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v41 + 16LL))(v41);
              }
              return v9;
            }
          }
          else
          {
            v42 = WindowsGetStringRawBuffer(string, 0LL);
            if ( CompareStringOrdinal(v42, -1, L"Click_ModifierValue", -1, 0) == 2 )
            {
              v43 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_ModifierValue(
                      (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)this,
                      v51);
              v9 = v43;
              if ( v43 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x143,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                  (const char *)(unsigned int)v43);
                v44 = v51;
                if ( v51 )
                {
                  v51 = 0LL;
                  (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v44 + 16LL))(v44);
                }
                return v9;
              }
            }
          }
        }
      }
    }
  }
LABEL_23:
  v29 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return 0LL;
}
