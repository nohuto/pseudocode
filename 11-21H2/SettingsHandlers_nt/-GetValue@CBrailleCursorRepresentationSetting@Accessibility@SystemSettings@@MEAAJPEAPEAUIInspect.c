/*
 * XREFs of ?GetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180039C50
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?GetCursorRepresentationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180035150 (-GetCursorRepresentationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::GetValue(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        struct IInspectable **a2)
{
  _QWORD *CursorRepresentationSettings; // rax
  struct IInspectable **v3; // r11
  __int64 v4; // r9
  __int64 *v5; // r8
  __int64 *v6; // rax
  __int64 *v7; // rcx
  char v8; // al
  const WCHAR *v9; // rcx
  unsigned int String; // ebx
  int v12[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CursorRepresentationSettings = SystemSettings::Accessibility::CBrailleLogicSingleton::GetCursorRepresentationSettings(
                                   (__int64)this,
                                   v12);
  v4 = *CursorRepresentationSettings;
  v5 = *(__int64 **)(*CursorRepresentationSettings + 32LL);
  v6 = (__int64 *)v5[1];
  v7 = v5;
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( *((_DWORD *)v6 + 8) >= *(_DWORD *)(v4 + 4) )
    {
      v7 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  if ( *((_BYTE *)v7 + 25) || *(_DWORD *)(v4 + 4) < *((_DWORD *)v7 + 8) )
  {
    v7 = v5;
  }
  else if ( v7 != v5 )
  {
    v8 = 0;
    goto LABEL_12;
  }
  v8 = 1;
LABEL_12:
  if ( v8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1641LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL,
      v12[0]);
  v9 = (const WCHAR *)(v7 + 5);
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(const WCHAR **)v9;
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, v3, (unsigned int)v5);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v12);
  return String;
}
