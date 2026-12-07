/*
 * XREFs of ?RestoreFocusOnListControl@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     ?OnDestroyFilterControl@CDefView@@UEAAJI@Z
 * Callees:
 *     __security_check_cookie
 *     _lambda_f135973c1ada4d1ea373c7863ebaf27e_::operator()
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
  lambda_f135973c1ada4d1ea373c7863ebaf27e_::operator()((__int64)v2);
  return v3;
}
