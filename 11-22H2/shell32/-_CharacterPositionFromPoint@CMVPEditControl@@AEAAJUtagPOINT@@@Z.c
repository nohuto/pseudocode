/*
 * XREFs of ?_CharacterPositionFromPoint@CMVPEditControl@@AEAAJUtagPOINT@@@Z @ 0x18041E6D8
 * Callers:
 *     ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z @ 0x180421DB0 (-_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x180422AD8 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CMVPEditControl::_CharacterPositionFromPoint(CMVPEditControl *this, struct tagPOINT a2)
{
  HWND v2; // rcx
  int v3; // ecx
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v2 = (HWND)*((_QWORD *)this + 44);
  lParam = (LPARAM)a2;
  v3 = SendMessageW(v2, 0xD7u, 0LL, (LPARAM)&lParam) - 1;
  result = 0LL;
  if ( v3 >= 0 )
    return (unsigned int)v3;
  return result;
}
