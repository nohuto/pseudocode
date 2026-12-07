/*
 * XREFs of _anonymous_namespace_::IsCurrentProcessExplorer
 * Callers:
 *     ?RuntimeClassInitialize@UndockedSearchAppExperienceManager@@QEAAJPEAUIServiceProvider@@AEBV?$ComPtr@VIMiniSearch@@@WRL@Microsoft@@AEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@V?$unique_ptr@VIUndockedSearchAppExperienceManagerConfig@@U?$default_delete@VIUndockedSearchAppExperienceManagerConfig@@@wistd@@@wistd@@V?$unique_ptr@VISearchAppPositioner@@U?$default_delete@VISearchAppPositioner@@@wistd@@@wistd@@4V?$unique_ptr@VISearchAppActivator@@U?$default_delete@VISearchAppActivator@@@wistd@@@wistd@@@Z
 * Callees:
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetCurrentProcessName
 */

// Hidden C++ exception states: #wind=1
char __fastcall anonymous_namespace_::IsCurrentProcessExplorer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v3; // r9
  unsigned __int16 *v4; // rcx
  unsigned __int16 *v5; // rdx
  char v6; // bl
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v9[3]; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp-18h]

  anonymous_namespace_::GetCurrentProcessName(v9, a2, a3);
  v3 = v9;
  if ( v10 >= 8 )
  {
    v3 = (_WORD *)v9[0];
  }
  v4 = (unsigned __int16 *)v9;
  if ( v10 >= 8 )
  {
    v4 = (unsigned __int16 *)v9[0];
  }
  v5 = (unsigned __int16 *)v9;
  if ( v10 >= 8 )
  {
    v5 = (unsigned __int16 *)v9[0];
  }
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v8,
    v5,
    &v4[v9[2]],
    v3,
    _o_towlower);
  v6 = std::wstring::_Equal((char *)v9, (char *)L"explorer.exe");
  std::wstring::_Tidy_deallocate((__int64)v9);
  return v6;
}
