/*
 * XREFs of ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x180131D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180032AB0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008D658 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x1801307DC (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x180152AC0 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x180154050 (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x180154114 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180154278 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection(
        SystemSettings::Personalization::ThemePreviewItemList *this)
{
  RTL_SRWLOCK *v2; // r14
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int CurrentTheme; // eax
  __int64 v7; // rcx
  int ThemeImageName; // eax
  SystemSettings::Personalization::ThemeHelper *v9; // rcx
  struct ITheme *v10; // rcx
  int ThemeImageCount; // eax
  unsigned __int16 **v12; // r8
  struct ITheme *v13; // rcx
  int ResourceStringById; // eax
  struct ITheme *v15; // rcx
  unsigned __int16 *v16; // rbx
  int v17; // eax
  unsigned int v18; // edi
  struct ITheme *v19; // rcx
  void *v20; // r15
  LPVOID v21; // rax
  int v22; // eax
  SystemSettings::Personalization::ThemeHelper *v23; // rcx
  struct ITheme *v24; // rcx
  unsigned __int16 **v25; // r8
  int v26; // eax
  struct ITheme *v27; // rcx
  unsigned __int16 *v28; // rdi
  int v29; // eax
  unsigned int v30; // esi
  struct ITheme *v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  struct ITheme *v34; // rcx
  int v35; // eax
  struct ITheme *v36; // rcx
  int ValueW; // eax
  unsigned __int16 **v38; // r8
  int v39; // eax
  struct ITheme *v40; // rcx
  unsigned __int16 *v41; // rsi
  int v42; // eax
  unsigned int v43; // r12d
  struct ITheme *v44; // rcx
  struct ITheme *v45; // rcx
  int v46; // eax
  struct ITheme *v47; // rcx
  struct ITheme *v48; // rcx
  struct ITheme *v49; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  bool v51[8]; // [rsp+58h] [rbp-B0h] BYREF
  BSTR bstrString; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *pcbData; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v54[2]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 *v55; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *v56; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v57[4]; // [rsp+88h] [rbp-80h] BYREF
  _WORD pvData[264]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v2 = (RTL_SRWLOCK *)((char *)this + 248);
  AcquireSRWLockExclusive((PSRWLOCK)this + 31);
  v57[3] = v2;
  v49 = 0LL;
  v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v3);
LABEL_3:
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return v4;
  }
  CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v49, &v49);
  v4 = CurrentTheme;
  if ( CurrentTheme )
  {
    if ( (int)(CurrentTheme + 0x80000000) >= 0 && CurrentTheme != -2147483638 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)CurrentTheme);
      v48 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v48 + 16LL))(v48);
      }
      goto LABEL_3;
    }
  }
  else
  {
    pv = 0LL;
    v55 = 0LL;
    memset(v57, 0, 24);
    ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageName(v7, v49, &pv);
    v4 = ThemeImageName;
    if ( ThemeImageName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ThemeImageName);
      if ( pv )
        CoTaskMemFree(pv);
      v10 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      goto LABEL_3;
    }
    ThemeImageCount = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v9, v49, (int *)&pcbData);
    v4 = ThemeImageCount;
    if ( ThemeImageCount != -2147024893 && ThemeImageCount < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ThemeImageCount);
      if ( pv )
        CoTaskMemFree(pv);
      v13 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      goto LABEL_3;
    }
    v55 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_FormatImage",
                           &v55,
                           v12);
    v4 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ResourceStringById);
      if ( v55 )
        CoTaskMemFree(v55);
      if ( pv )
        CoTaskMemFree(pv);
      v15 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      goto LABEL_3;
    }
    v16 = v55;
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (__int64)v57,
            v55,
            pv,
            (unsigned int)pcbData);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v17);
      if ( v57[0] )
        CoTaskMemFree(v57[0]);
      if ( v16 )
        CoTaskMemFree(v16);
      if ( pv )
        CoTaskMemFree(pv);
      v19 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v19 + 16LL))(v19);
      }
LABEL_37:
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return v18;
    }
    v20 = v57[0];
    v21 = v57[0];
    if ( (_DWORD)pcbData == 1 )
      v21 = pv;
    v22 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            0,
            (__int64)&unk_1802BC004,
            (__int64)L"SystemSettings_Personalize_Themes_Background",
            (__int64)v21,
            0,
            0);
    v18 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v22);
      if ( v20 )
        CoTaskMemFree(v20);
      if ( v16 )
        CoTaskMemFree(v16);
      if ( pv )
        CoTaskMemFree(pv);
      v24 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_37;
    }
    v54[0] = 0;
    v56 = 0LL;
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v23, v49, v54, v51);
    v56 = 0LL;
    v26 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_AutoColor",
            &v56,
            v25);
    v18 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v26);
      if ( v56 )
        CoTaskMemFree(v56);
      if ( v20 )
        CoTaskMemFree(v20);
      if ( v16 )
        CoTaskMemFree(v16);
      if ( pv )
        CoTaskMemFree(pv);
      v27 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v27 + 16LL))(v27);
      }
      goto LABEL_37;
    }
    v28 = v56;
    v29 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            1,
            (__int64)&unk_1802BC000,
            (__int64)L"SystemSettings_Personalize_Themes_Color",
            (__int64)v56,
            !v51[0],
            v54[0]);
    v30 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x81,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v29);
      if ( v28 )
        CoTaskMemFree(v28);
      if ( v20 )
        CoTaskMemFree(v20);
      if ( v16 )
        CoTaskMemFree(v16);
      if ( pv )
        CoTaskMemFree(pv);
      v31 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v31 + 16LL))(v31);
      }
LABEL_75:
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return v30;
    }
    bstrString = 0LL;
    v32 = *(_QWORD *)v49;
    bstrString = 0LL;
    v33 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(v32 + 312))(v49, &bstrString);
    v30 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v33);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( v28 )
        CoTaskMemFree(v28);
      if ( v20 )
        CoTaskMemFree(v20);
      if ( v16 )
        CoTaskMemFree(v16);
      if ( pv )
        CoTaskMemFree(pv);
      v34 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v34 + 16LL))(v34);
      }
      goto LABEL_75;
    }
    v35 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            2,
            (__int64)&unk_1802BBFA4,
            (__int64)L"SystemSettings_Personalize_Themes_Sounds",
            (__int64)bstrString,
            0,
            0);
    v30 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v35);
      if ( bstrString )
        SysFreeString(bstrString);
      if ( v28 )
        CoTaskMemFree(v28);
      if ( v20 )
        CoTaskMemFree(v20);
      if ( v16 )
        CoTaskMemFree(v16);
      if ( pv )
        CoTaskMemFree(pv);
      v36 = v49;
      if ( v49 )
      {
        v49 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v36 + 16LL))(v36);
      }
      goto LABEL_75;
    }
    LODWORD(pcbData) = 520;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, (LPDWORD)&pcbData);
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
        ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( ValueW >= 0 )
    {
      v46 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3,
              (__int64)&unk_1802BC1DC,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)pvData,
              0,
              0);
      v30 = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v46);
        if ( bstrString )
          SysFreeString(bstrString);
        if ( v28 )
          CoTaskMemFree(v28);
        if ( v20 )
          CoTaskMemFree(v20);
        if ( v16 )
          CoTaskMemFree(v16);
        if ( pv )
          CoTaskMemFree(pv);
        v47 = v49;
        if ( v49 )
        {
          v49 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v47 + 16LL))(v47);
        }
        goto LABEL_75;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ValueW);
      pcbData = 0LL;
      v39 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_CustomCursor",
              &pcbData,
              v38);
      v30 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x90,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v39);
        if ( pcbData )
          CoTaskMemFree(pcbData);
        if ( bstrString )
          SysFreeString(bstrString);
        if ( v28 )
          CoTaskMemFree(v28);
        if ( v20 )
          CoTaskMemFree(v20);
        if ( v16 )
          CoTaskMemFree(v16);
        if ( pv )
          CoTaskMemFree(pv);
        v40 = v49;
        if ( v49 )
        {
          v49 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v40 + 16LL))(v40);
        }
        goto LABEL_75;
      }
      v41 = pcbData;
      v42 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3,
              (__int64)&unk_1802BC1DC,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)pcbData,
              0,
              0);
      v43 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x96,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v42);
        if ( v41 )
          CoTaskMemFree(v41);
        if ( bstrString )
          SysFreeString(bstrString);
        if ( v28 )
          CoTaskMemFree(v28);
        if ( v20 )
          CoTaskMemFree(v20);
        if ( v16 )
          CoTaskMemFree(v16);
        if ( pv )
          CoTaskMemFree(pv);
        v44 = v49;
        if ( v49 )
        {
          v49 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v44 + 16LL))(v44);
        }
        if ( v2 )
          ReleaseSRWLockExclusive(v2);
        return v43;
      }
      if ( v41 )
        CoTaskMemFree(v41);
    }
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v28 )
      CoTaskMemFree(v28);
    if ( v20 )
      CoTaskMemFree(v20);
    if ( v16 )
      CoTaskMemFree(v16);
    if ( pv )
      CoTaskMemFree(pv);
  }
  v45 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v45 + 16LL))(v45);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
