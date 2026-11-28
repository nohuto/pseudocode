/*
 * XREFs of ?RestoreFocusOnListControl@@YA_NPEAUHWND__@@@Z @ 0x18011AD50
 * Callers:
 *     ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x180372A60 (-OnDestroyFilterControl@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _lambda_9f394cc195c636894cb26899678d5352_::operator() @ 0x1801180D8 (_lambda_9f394cc195c636894cb26899678d5352_--operator().c)
 */

char __fastcall RestoreFocusOnListControl(HWND a1)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  char v3; // [rsp+30h] [rbp-18h] BYREF
  HWND v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1;
  v3 = 0;
  v2[0] = &v4;
  v2[1] = &v3;
  lambda_9f394cc195c636894cb26899678d5352_::operator()((__int64)v2);
  return v3;
}
