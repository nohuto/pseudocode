/*
 * XREFs of ?_SetImage@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18013CE20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Notify@V_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@Z @ 0x18015D7EC (--$_Notify@V_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@-$CSingletonHelper@W4TouchKeyboardCustom.c)
 *     ?SetKeyboardBackgroundImagePath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015EBC4 (-SetKeyboardBackgroundImagePath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker::_SetImage(
        SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v8; // eax
  __int64 v9; // rcx
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-19h] BYREF
  HSTRING string; // [rsp+30h] [rbp-11h] BYREF
  int v18; // [rsp+38h] [rbp-9h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-1h] BYREF
  _QWORD v20[4]; // [rsp+50h] [rbp+Fh] BYREF
  char *v21[3]; // [rsp+70h] [rbp+2Fh] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  string = 0LL;
  v19[1] = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *, HWND))(*(_QWORD *)a3 + 8LL))(a3, a2);
  v16 = 0LL;
  v4 = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *))a3)(
         a3,
         &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
         &v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)v4);
    v6 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
LABEL_6:
    (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)a3 + 16LL))(a3);
    if ( string )
      WindowsDeleteString(string);
    return v5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 96LL))(v16, &string);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)v8);
    v9 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    goto LABEL_6;
  }
  v21[2] = 0LL;
  v22 = 7LL;
  LOWORD(v21[0]) = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  v11 = -1LL;
  do
    ++v11;
  while ( StringRawBuffer[v11] );
  std::wstring::assign(v21, StringRawBuffer, v11);
  v12 = std::wstring::wstring(v20, (__int64)v21);
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetKeyboardBackgroundImagePath(v13, v12);
  v18 = 7;
  v19[0] = &v18;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::_Notify<_lambda_e21b7c22c9348215ce0d68d8c903125b_>(
    v14,
    v19);
  if ( v22 >= 8 )
    std::_Deallocate<16,0>(v21[0], 2 * v22 + 2);
  v15 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  (*(void (__fastcall **)(struct Windows::Storage::IStorageFile *))(*(_QWORD *)a3 + 16LL))(a3);
  if ( string )
    WindowsDeleteString(string);
  return 0LL;
}
