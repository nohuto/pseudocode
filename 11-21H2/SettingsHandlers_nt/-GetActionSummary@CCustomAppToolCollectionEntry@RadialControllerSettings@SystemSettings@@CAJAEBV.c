/*
 * XREFs of ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1801CB330
 * Callers:
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CB964 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x18004C2DC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801CC328 (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801CC524 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
        __int64 a1,
        char **a2)
{
  __int64 CustomActionItem_FromModifierKeyList; // rax
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v11; // r8
  HSTRING *v12; // r8
  int v13; // eax
  unsigned int v14; // ebx
  WCHAR *v15; // rdx
  __int64 v16; // r8
  SystemSettings::DataModel *v17; // rbx
  HSTRING *v18; // r8
  int v19; // eax
  unsigned int v20; // ebx
  WCHAR *v21; // rdx
  __int64 v22; // r8
  SystemSettings::DataModel *v23[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v24; // [rsp+38h] [rbp-20h] BYREF
  SystemSettings::DataModel *v25; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  try
  {
    CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                             v23,
                                             a1);
    v24 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
    v25 = *(SystemSettings::DataModel **)(CustomActionItem_FromModifierKeyList + 16);
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v25, &string, v5);
    v7 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      v11 = -1LL;
      do
        ++v11;
      while ( StringRawBuffer[v11] );
      std::wstring::assign(a2, StringRawBuffer, v11);
      WindowsDeleteString(string);
      string = 0LL;
      v13 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_Concat",
              &string,
              v12);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v15 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::append((const void **)a2, v15, v16);
        *(_OWORD *)v23 = *(_OWORD *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                                      &v24,
                                      a1);
        if ( HIDWORD(v23[0]) == 30 )
        {
          v17 = (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_HyphenDescription";
        }
        else if ( HIDWORD(v23[0]) == 31 )
        {
          v17 = (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_PlusDescription";
        }
        else
        {
          v17 = v23[1];
        }
        WindowsDeleteString(string);
        string = 0LL;
        v19 = SystemSettings::DataModel::GetResourceStringById(v17, &string, v18);
        v20 = v19;
        if ( v19 >= 0 )
        {
          v21 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
          std::wstring::append((const void **)a2, v21, v22);
          WindowsDeleteString(string);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x54,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)v19);
          WindowsDeleteString(string);
          result = v20;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v13);
        WindowsDeleteString(string);
        result = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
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
                        (void *)0x59,
                        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercusto"
                             "mapptoolcollectionentry.cpp",
                        v8);
    return (unsigned int)string;
  }
  return result;
}
