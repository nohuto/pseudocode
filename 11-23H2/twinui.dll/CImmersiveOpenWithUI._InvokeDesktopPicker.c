/*
 * XREFs of ?_InvokeDesktopPicker@CImmersiveOpenWithUI@@AEAAXXZ
 * Callers:
 *     _lambda_83011f812f3fc80fe9735dea86911626_::_lambda_invoker_cdecl_
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CImmersiveOpenWithUI::_InvokeDesktopPicker(CImmersiveOpenWithUI *this)
{
  WCHAR v2; // ax
  WCHAR *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // [rsp+38h] [rbp-650h]
  WCHAR v6[264]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-438h] BYREF
  _BYTE v8[528]; // [rsp+460h] [rbp-228h] BYREF

  SHExpandEnvironmentStringsW((__int64)L"%ProgramFiles%", (__int64)v8, 260LL);
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0xC2Eu, Buffer, 260) && LoadStringW((HINSTANCE)&_ImageBase, 0xC33u, v6, 260) )
  {
    v2 = v6[0];
    v3 = v6;
    while ( v2 )
    {
      if ( v2 == 35 )
      {
        *v3 = 0;
      }
      v2 = *++v3;
    }
    if ( IsWindow(*((HWND *)this + 7)) )
    {
      v4 = *((_QWORD *)this + 7);
    }
    else
    {
      v4 = 0LL;
    }
    LODWORD(v5) = 1;
    SHGetFileNameFromBrowse(v4, (__int64)this + 568, 260LL, (__int64)v8, 0LL, (__int64)v6, (__int64)Buffer, v5);
  }
}
