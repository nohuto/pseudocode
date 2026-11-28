/*
 * XREFs of ?SetCustomBackgroundImageFitComboBoxValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x18013B980
 * Callers:
 *     ?SetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013C710 (-SetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::SetCustomBackgroundImageFitComboBoxValue(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *this,
        struct IInspectable *a2)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  HSTRING *v10; // r8
  const WCHAR *StringRawBuffer; // r15
  int v12; // r14d
  int v13; // esi
  unsigned __int64 v14; // rdi
  int ResourceStringById; // eax
  HSTRING v16; // rbx
  const WCHAR *v17; // rax
  __int64 v18; // rcx
  __int64 v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v22; // [rsp+70h] [rbp+40h] BYREF
  HSTRING v23; // [rsp+78h] [rbp+48h] BYREF
  HSTRING string; // [rsp+80h] [rbp+50h] BYREF

  v22 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v22);
  v5 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v22 + 152LL))(v22, &string);
    v6 = v8;
    if ( v8 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v12 = 0;
      v13 = 0;
      v14 = 0LL;
      while ( 1 )
      {
        v23 = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               *(SystemSettings::DataModel **)((char *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                                                             + v14
                                                             + 8),
                               &v23,
                               v10);
        v6 = ResourceStringById;
        if ( ResourceStringById < 0 )
          break;
        v16 = v23;
        v17 = WindowsGetStringRawBuffer(v23, 0LL);
        if ( CompareStringOrdinal(v17, -1, StringRawBuffer, -1, 1) == 2 )
        {
          v12 = v13;
          if ( v16 )
            WindowsDeleteString(v16);
LABEL_18:
          *((_DWORD *)qword_180336DE8 + 29) = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                                              + 6 * v12);
          *((_BYTE *)qword_180336DE8 + 159) = 1;
          v18 = v22;
          if ( v22 )
          {
            v22 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          return 0LL;
        }
        if ( v16 )
          WindowsDeleteString(v16);
        ++v13;
        v14 += 24LL;
        if ( v14 >= 0x48 )
          goto LABEL_18;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)ResourceStringById);
      if ( v23 )
        WindowsDeleteString(v23);
      v20 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v8);
      v9 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)v5);
    v7 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v6;
}
