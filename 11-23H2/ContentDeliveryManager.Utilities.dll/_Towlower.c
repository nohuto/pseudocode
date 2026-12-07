/*
 * XREFs of _Towlower
 * Callers:
 *     ?do_tolower@?$ctype@_W@std@@MEBA_W_W@Z
 *     ?do_tolower@?$ctype@_W@std@@MEBAPEB_WPEA_WPEB_W@Z
 * Callees:
 *     __crtLCMapStringW_Stub
 *     _GetLocaleHandleByType
 */

wchar_t __cdecl Towlower(wchar_t a1, const _Ctypevec *a2)
{
  __int64 LocaleHandleByType; // rax
  wchar_t v4; // cx
  int v5; // eax
  wchar_t v7; // [rsp+50h] [rbp+8h] BYREF
  wchar_t v8; // [rsp+60h] [rbp+18h] BYREF

  v7 = a1;
  v8 = a1;
  LocaleHandleByType = GetLocaleHandleByType(&a2->_Page);
  if ( v7 == 0xFFFF )
  {
    return v8;
  }
  if ( !LocaleHandleByType && v7 < 0x100u )
  {
    if ( (unsigned __int16)(v7 - 65) <= 0x19u )
    {
      return v7 + 32;
    }
    return v8;
  }
  v5 = _crtLCMapStringW_Stub(LocaleHandleByType, 0x100u, (__int64)&v7, 1, (__int64)&v8, 1, *(&a2->_Page + 1));
  v4 = v8;
  if ( !v5 )
  {
    return v7;
  }
  return v4;
}
