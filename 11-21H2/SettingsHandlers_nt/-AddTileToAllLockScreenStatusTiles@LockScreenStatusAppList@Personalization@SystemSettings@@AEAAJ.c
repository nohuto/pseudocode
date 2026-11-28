/*
 * XREFs of ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x180113D8C
 * Callers:
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180115298 (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x180114330 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        struct lockframework::ILockScreenSettingsTileData *a2)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HSTRING v7; // rcx
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  HSTRING *v13; // r8
  HRESULT v14; // eax
  HSTRING v15; // rsi
  DWORD LastError; // ebx
  HSTRING *v17; // r8
  HSTRING v18; // rsi
  DWORD v19; // ebx
  int ResourceStringById; // eax
  wchar_t *v21; // rcx
  int v22; // eax
  HSTRING v23; // rbx
  int v24; // eax
  unsigned int v25; // edi
  struct SystemSettings::Personalization::LockScreenStatusApp *v26; // rcx
  HSTRING v27; // rcx
  int v28; // eax
  struct SystemSettings::Personalization::LockScreenStatusApp *v29; // rcx
  struct SystemSettings::Personalization::LockScreenStatusApp *v30; // rcx
  HSTRING string; // [rsp+30h] [rbp-39h] BYREF
  HSTRING newString; // [rsp+38h] [rbp-31h] BYREF
  struct SystemSettings::Personalization::LockScreenStatusApp *v33; // [rsp+40h] [rbp-29h] BYREF
  int v34; // [rsp+48h] [rbp-21h] BYREF
  HSTRING v35; // [rsp+50h] [rbp-19h] BYREF
  GUID v36; // [rsp+60h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  HSTRING v38; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = *(_QWORD *)a2;
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(v4 + 48))(
         a2,
         &string);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x268,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v5);
    v7 = string;
    if ( !string )
      return v6;
LABEL_3:
    WindowsDeleteString(v7);
    return v6;
  }
  v9 = *(_QWORD *)a2;
  newString = 0LL;
  v10 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(v9 + 56))(
          a2,
          &newString);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v10);
    if ( newString )
      WindowsDeleteString(newString);
    v7 = string;
    if ( !string )
      return v6;
    goto LABEL_3;
  }
  v34 = 0;
  v11 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, int *))(*(_QWORD *)a2 + 72LL))(
          a2,
          &v34);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v11);
    if ( newString )
      WindowsDeleteString(newString);
    v7 = string;
    if ( !string )
      return v6;
    goto LABEL_3;
  }
  v36 = GUID_NULL;
  v12 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, GUID *))(*(_QWORD *)a2 + 64LL))(
          a2,
          &v36);
  v6 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v12);
    if ( newString )
      WindowsDeleteString(newString);
    v7 = string;
    if ( !string )
      return v6;
    goto LABEL_3;
  }
  if ( !v34 )
  {
    v38 = 0LL;
    v14 = WindowsCreateStringReference(L"NULL", 4u, &hstringHeader, &v38);
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14);
      JUMPOUT(0x180114329LL);
    }
    v15 = newString;
    if ( newString )
    {
      LastError = GetLastError();
      WindowsDeleteString(v15);
      SetLastError(LastError);
    }
    newString = 0LL;
    WindowsDuplicateString(v38, &newString);
    v18 = string;
    if ( string )
    {
      v19 = GetLastError();
      WindowsDeleteString(v18);
      SetLastError(v19);
    }
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenNone",
                           &string,
                           v17);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x273,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)ResourceStringById);
      if ( newString )
        WindowsDeleteString(newString);
      v7 = string;
      if ( !string )
        return v6;
      goto LABEL_3;
    }
  }
  v35 = 0LL;
  v21 = L"SystemSettings_Personalize_LockScreenAppsBadgeDescription";
  if ( !*((_BYTE *)this + 249) )
    v21 = L"SystemSettings_Personalize_LockScreenAppsTileDescription";
  v22 = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v21, &v35, v13);
  v6 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x278,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v22);
    if ( v35 )
      WindowsDeleteString(v35);
    if ( newString )
      WindowsDeleteString(newString);
    v7 = string;
    if ( !string )
      return v6;
    goto LABEL_3;
  }
  v33 = 0LL;
  *(GUID *)&hstringHeader.Reserved.Reserved1 = v36;
  v23 = v35;
  v24 = SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
          string,
          newString,
          v35,
          (struct _GUID *)&hstringHeader,
          a2,
          &v33);
  v25 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x281,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v24);
    v26 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenStatusApp *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    if ( v23 )
      WindowsDeleteString(v23);
    if ( newString )
      WindowsDeleteString(newString);
    v27 = string;
    if ( !string )
      return v25;
    goto LABEL_48;
  }
  v28 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
          *((_QWORD *)this + 32),
          0,
          (__int64)v33,
          1);
  v25 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x283,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v28);
    v29 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenStatusApp *))(*(_QWORD *)v29 + 16LL))(v29);
    }
    if ( v23 )
      WindowsDeleteString(v23);
    if ( newString )
      WindowsDeleteString(newString);
    v27 = string;
    if ( !string )
      return v25;
LABEL_48:
    WindowsDeleteString(v27);
    return v25;
  }
  v30 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenStatusApp *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  if ( v23 )
    WindowsDeleteString(v23);
  if ( newString )
    WindowsDeleteString(newString);
  if ( string )
    WindowsDeleteString(string);
  return 0LL;
}
