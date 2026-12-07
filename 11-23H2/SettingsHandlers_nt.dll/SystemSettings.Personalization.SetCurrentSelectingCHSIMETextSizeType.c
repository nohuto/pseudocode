/*
 * XREFs of ?SetCurrentSelectingCHSIMETextSizeType@Personalization@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z
 *     ?SetValue@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::SetCurrentSelectingCHSIMETextSizeType(_QWORD *a1)
{
  LSTATUS ValueW; // eax
  bool v3; // sf
  __int16 v4; // dx
  unsigned __int64 first_of; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  _BYTE *v9; // rcx
  _QWORD *v10; // rax
  unsigned __int16 **v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v16; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v17[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v18[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v19[32]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v20[4]; // [rsp+B8h] [rbp-50h] BYREF
  _WORD pvData[264]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v16 = a1;
  memset_0(pvData, 0, 0x208uLL);
  std::wstring::wstring((__int64)v17, &pszDefault);
  pcbData[0] = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
             L"FontStyleTSF3",
             2u,
             0LL,
             pvData,
             pcbData);
  v3 = ValueW < 0;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
    {
      v3 = 1;
    }
  }
  if ( v3 )
  {
    v10 = std::operator+<unsigned short>(v18, a1, L";;;");
    std::wstring::operator=(v17, (__int64)v10);
    v9 = v18;
  }
  else
  {
    std::wstring::wstring((__int64)v19, pvData);
    first_of = std::wstring::find_first_of((__int64)v19, v4);
    if ( first_of == -1LL )
    {
      v8 = std::operator+<unsigned short>(v18, a1, L";;;");
      std::wstring::operator=(v17, (__int64)v8);
      v7 = v18;
    }
    else
    {
      std::wstring::substr((__int64)v19, (__int64)v20, first_of, 0xFFFFFFFFFFFFFFFFuLL);
      v6 = std::operator+<unsigned short>(v18, a1, v20);
      std::wstring::operator=(v17, (__int64)v6);
      std::wstring::_Tidy_deallocate((__int64)v18);
      v7 = v20;
    }
    std::wstring::_Tidy_deallocate((__int64)v7);
    v9 = v19;
  }
  std::wstring::_Tidy_deallocate((__int64)v9);
  v11 = v17;
  if ( v17[3] >= (unsigned __int16 *)8 )
  {
    v11 = (unsigned __int16 **)v17[0];
  }
  v12 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1",
          L"FontStyleTSF3",
          (BYTE *)v11);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v13 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1249LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v12);
  }
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)a1);
  return v13;
}
