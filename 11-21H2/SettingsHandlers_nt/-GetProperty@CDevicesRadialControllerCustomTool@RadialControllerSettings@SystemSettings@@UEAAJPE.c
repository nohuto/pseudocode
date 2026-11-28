/*
 * XREFs of ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B2C10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801AAB08 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801C560C (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801CC1D0 (-GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@S.c)
 *     ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801CCA88 (-GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@.c)
 *     ?GetRotateBaseKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1801CCB78 (-GetRotateBaseKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV-$.c)
 *     ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801CCBD8 (-GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1801CCCEC (-GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::GetProperty(
        HSTRING *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v7; // rbx
  struct IInspectable **v8; // r8
  int ResourceStringValue; // ebx
  __int64 v10; // rdx
  const WCHAR *v12; // rax
  struct IInspectable **v13; // r8
  const WCHAR *v14; // rax
  __int64 *v15; // rdi
  WCHAR *v16; // rax
  __int64 v17; // rbx
  unsigned int v18; // r8d
  const WCHAR *v19; // rax
  const WCHAR *v20; // rax
  const WCHAR *v21; // rax
  struct IInspectable **v22; // r8
  const WCHAR *v23; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rdi
  int v25; // ebx
  const unsigned __int16 *v26; // rax
  const WCHAR *v27; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v28; // rdi
  int v29; // ebx
  const unsigned __int16 *v30; // rax
  const WCHAR *v31; // rax
  struct IInspectable **v32; // r8
  const WCHAR *v33; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v34; // rdi
  int v35; // ebx
  const unsigned __int16 *v36; // rax
  const WCHAR *v37; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v38; // rdi
  int v39; // ebx
  const unsigned __int16 *v40; // rax
  const WCHAR *v41; // rax
  struct IInspectable **v42; // r8
  const WCHAR *v43; // rax
  const WCHAR *v44; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v45; // rdi
  int v46; // ebx
  const unsigned __int16 *v47; // rax
  const WCHAR *v48; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v49; // rdi
  int v50; // ebx
  const unsigned __int16 *v51; // rax
  struct Windows::Data::Input::RadialControllerActionTriggers *v52; // [rsp+30h] [rbp-30h] BYREF
  char *v53[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v54; // [rsp+48h] [rbp-18h]
  unsigned __int64 v55; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"GlobalCustomTool_Title", -1, 0) == 2 )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_CustomAction",
                            (const unsigned __int16 *)a3,
                            v8);
    if ( ResourceStringValue < 0 )
    {
      v10 = 211LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return (unsigned int)ResourceStringValue;
    }
  }
  else
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"GlobalCustomTool_Description", -1, 0) == 2 )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_CustomAction_Description",
                              (const unsigned __int16 *)a3,
                              v13);
      if ( ResourceStringValue < 0 )
      {
        v10 = 216LL;
        goto LABEL_4;
      }
    }
    else
    {
      v14 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v14, -1, L"ToolName", -1, 0) == 2 )
      {
        v15 = (__int64 *)((char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance()
                        + 184);
        v16 = (WCHAR *)WindowsGetStringRawBuffer(this[33], 0LL);
        v54 = 0LL;
        v55 = 7LL;
        LOWORD(v53[0]) = 0;
        do
          ++v7;
        while ( v16[v7] );
        std::wstring::assign(v53, v16, v7);
        v17 = *(_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                           v15 + 13,
                           (__int64)v53)
            + 144LL * *((int *)this + 68)
            + 40;
        if ( *(_QWORD *)(v17 + 24) >= 8uLL )
          v17 = *(_QWORD *)v17;
        if ( v55 >= 8 )
          std::_Deallocate<16,0>(v53[0], 2 * v55 + 2);
        v54 = 0LL;
        v55 = 7LL;
        LOWORD(v53[0]) = 0;
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v17, a3, v18);
        if ( ResourceStringValue < 0 )
        {
          v10 = 222LL;
          goto LABEL_4;
        }
      }
      else
      {
        v19 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v19, -1, L"Rotate_ModifierPossibleValues", -1, 0) == 2 )
        {
          ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues(a3);
          if ( ResourceStringValue < 0 )
          {
            v10 = 227LL;
            goto LABEL_4;
          }
        }
        else
        {
          v20 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v20, -1, L"Rotate_BasePossibleValues", -1, 0) == 2 )
          {
            ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_PossibleValues(a3);
            if ( ResourceStringValue < 0 )
            {
              v10 = 231LL;
              goto LABEL_4;
            }
          }
          else
          {
            v21 = WindowsGetStringRawBuffer(a2, 0LL);
            if ( CompareStringOrdinal(v21, -1, L"RotateRight_Description", -1, 0) == 2 )
            {
              ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                      (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_TriggerOnRota"
                                                                    "teRight_Description",
                                      (const unsigned __int16 *)a3,
                                      v22);
              if ( ResourceStringValue < 0 )
              {
                v10 = 236LL;
                goto LABEL_4;
              }
            }
            else
            {
              v23 = WindowsGetStringRawBuffer(a2, 0LL);
              if ( CompareStringOrdinal(v23, -1, L"RotateRight_ModifierValue", -1, 0) == 2 )
              {
                v52 = 0LL;
                Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                v25 = *((_DWORD *)this + 68);
                v26 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[33], 0LL);
                ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                        Instance,
                                        v26,
                                        v25,
                                        &v52);
                if ( ResourceStringValue < 0 )
                {
                  v10 = 241LL;
                  goto LABEL_4;
                }
                ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                                        (char *)v52 + 24,
                                        a3);
                if ( ResourceStringValue < 0 )
                {
                  v10 = 242LL;
                  goto LABEL_4;
                }
              }
              else
              {
                v27 = WindowsGetStringRawBuffer(a2, 0LL);
                if ( CompareStringOrdinal(v27, -1, L"RotateRight_BaseValue", -1, 0) == 2 )
                {
                  v52 = 0LL;
                  v28 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                  v29 = *((_DWORD *)this + 68);
                  v30 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[33], 0LL);
                  ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                          v28,
                                          v30,
                                          v29,
                                          &v52);
                  if ( ResourceStringValue < 0 )
                  {
                    v10 = 247LL;
                    goto LABEL_4;
                  }
                  ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                                          (char *)v52 + 24,
                                          a3);
                  if ( ResourceStringValue < 0 )
                  {
                    v10 = 248LL;
                    goto LABEL_4;
                  }
                }
                else
                {
                  v31 = WindowsGetStringRawBuffer(a2, 0LL);
                  if ( CompareStringOrdinal(v31, -1, L"RotateLeft_Description", -1, 0) == 2 )
                  {
                    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_Trigger"
                                                                          "OnRotateLeft_Description",
                                            (const unsigned __int16 *)a3,
                                            v32);
                    if ( ResourceStringValue < 0 )
                    {
                      v10 = 253LL;
                      goto LABEL_4;
                    }
                  }
                  else
                  {
                    v33 = WindowsGetStringRawBuffer(a2, 0LL);
                    if ( CompareStringOrdinal(v33, -1, L"RotateLeft_ModifierValue", -1, 0) == 2 )
                    {
                      v52 = 0LL;
                      v34 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                      v35 = *((_DWORD *)this + 68);
                      v36 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[33], 0LL);
                      ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                              v34,
                                              v36,
                                              v35,
                                              &v52);
                      if ( ResourceStringValue < 0 )
                      {
                        v10 = 258LL;
                        goto LABEL_4;
                      }
                      ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                                              v52,
                                              a3);
                      if ( ResourceStringValue < 0 )
                      {
                        v10 = 259LL;
                        goto LABEL_4;
                      }
                    }
                    else
                    {
                      v37 = WindowsGetStringRawBuffer(a2, 0LL);
                      if ( CompareStringOrdinal(v37, -1, L"RotateLeft_BaseValue", -1, 0) == 2 )
                      {
                        v52 = 0LL;
                        v38 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                        v39 = *((_DWORD *)this + 68);
                        v40 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[33], 0LL);
                        ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                                v38,
                                                v40,
                                                v39,
                                                &v52);
                        if ( ResourceStringValue < 0 )
                        {
                          v10 = 264LL;
                          goto LABEL_4;
                        }
                        ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                                                v52,
                                                a3);
                        if ( ResourceStringValue < 0 )
                        {
                          v10 = 265LL;
                          goto LABEL_4;
                        }
                      }
                      else
                      {
                        v41 = WindowsGetStringRawBuffer(a2, 0LL);
                        if ( CompareStringOrdinal(v41, -1, L"TriggerOnClick_Description", -1, 0) == 2 )
                        {
                          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                                  (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_T"
                                                                                "riggerOnClick_Description",
                                                  (const unsigned __int16 *)a3,
                                                  v42);
                          if ( ResourceStringValue < 0 )
                          {
                            v10 = 270LL;
                            goto LABEL_4;
                          }
                        }
                        else
                        {
                          v43 = WindowsGetStringRawBuffer(a2, 0LL);
                          if ( CompareStringOrdinal(v43, -1, L"Click_BasePossibleValues", -1, 0) == 2 )
                          {
                            ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetClickBaseKey_PossibleValues(a3);
                            if ( ResourceStringValue < 0 )
                            {
                              v10 = 274LL;
                              goto LABEL_4;
                            }
                          }
                          else
                          {
                            v44 = WindowsGetStringRawBuffer(a2, 0LL);
                            if ( CompareStringOrdinal(v44, -1, L"Click_ModifierValue", -1, 0) == 2 )
                            {
                              v52 = 0LL;
                              v45 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                              v46 = *((_DWORD *)this + 68);
                              v47 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[33], 0LL);
                              ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                                      v45,
                                                      v47,
                                                      v46,
                                                      &v52);
                              if ( ResourceStringValue < 0 )
                              {
                                v10 = 279LL;
                                goto LABEL_4;
                              }
                              ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                                                      (char *)v52 + 48,
                                                      a3);
                              if ( ResourceStringValue < 0 )
                              {
                                v10 = 280LL;
                                goto LABEL_4;
                              }
                            }
                            else
                            {
                              v48 = WindowsGetStringRawBuffer(a2, 0LL);
                              if ( CompareStringOrdinal(v48, -1, L"Click_BaseValue", -1, 0) == 2 )
                              {
                                v52 = 0LL;
                                v49 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
                                v50 = *((_DWORD *)this + 68);
                                v51 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[33], 0LL);
                                ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                                                        v49,
                                                        v51,
                                                        v50,
                                                        &v52);
                                if ( ResourceStringValue < 0 )
                                {
                                  v10 = 285LL;
                                  goto LABEL_4;
                                }
                                ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                                                        (char *)v52 + 48,
                                                        a3);
                                if ( ResourceStringValue < 0 )
                                {
                                  v10 = 286LL;
                                  goto LABEL_4;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
