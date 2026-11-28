/*
 * XREFs of ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1801FFE3C
 * Callers:
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802003A4 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x18004FC68 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801FE86C (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801FE9A4 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
        _QWORD *a1,
        char *a2)
{
  __int64 CustomActionItem_FromModifierKeyList; // rax
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r8
  HSTRING *v13; // r8
  int v14; // eax
  unsigned int v15; // ebx
  PCWSTR v16; // rax
  unsigned __int64 v17; // r8
  const wchar_t *v18; // rbx
  HSTRING *v19; // r8
  int v20; // eax
  unsigned int v21; // ebx
  PCWSTR v22; // rax
  SystemSettings::DataModel *v23[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v24; // [rsp+38h] [rbp-30h] BYREF
  SystemSettings::DataModel *v25; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF

  try
  {
    CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                             (__int64)v23,
                                             a1);
    v24 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
    v25 = *(SystemSettings::DataModel **)(CustomActionItem_FromModifierKeyList + 16);
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v25, &string, v5);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v11 = -1LL;
      v12 = -1LL;
      do
        ++v12;
      while ( StringRawBuffer[v12] );
      std::wstring::assign(a2, StringRawBuffer, v12);
      WindowsDeleteString(string);
      string = 0LL;
      v14 = SystemSettings::DataModel::GetResourceStringById(
              (const WCHAR *)L"SystemSettings_Devices_RadialController_Concat",
              &string,
              v13);
      v15 = v14;
      if ( v14 >= 0 )
      {
        v16 = WindowsGetStringRawBuffer(string, 0LL);
        v17 = -1LL;
        do
          ++v17;
        while ( v16[v17] );
        std::wstring::append((void **)a2, v16, v17);
        *(_OWORD *)v23 = *SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                            &v24,
                            a1);
        if ( HIDWORD(v23[0]) == 30 )
        {
          v18 = L"SystemSettings_Devices_RadialController_HyphenDescription";
        }
        else if ( HIDWORD(v23[0]) == 31 )
        {
          v18 = L"SystemSettings_Devices_RadialController_PlusDescription";
        }
        else
        {
          v18 = (const wchar_t *)v23[1];
        }
        WindowsDeleteString(string);
        string = 0LL;
        v20 = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v18, &string, v19);
        v21 = v20;
        if ( v20 >= 0 )
        {
          v22 = WindowsGetStringRawBuffer(string, 0LL);
          do
            ++v11;
          while ( v22[v11] );
          std::wstring::append((void **)a2, v22, v11);
          WindowsDeleteString(string);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x56,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)v20);
          WindowsDeleteString(string);
          result = v21;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x50,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v14);
        WindowsDeleteString(string);
        result = v15;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      result = v7;
    }
  }
  catch ( ... )
  {
    LODWORD(string) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x5B,
                        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercusto"
                             "mapptoolcollectionentry.cpp",
                        v8);
    return (unsigned int)string;
  }
  return result;
}
