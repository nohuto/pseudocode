/*
 * XREFs of ?ActivateInstance@CBrokeredAppointmentsManager@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018B210
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ActivateInstance(
        CBrokeredAppointmentsManager *this,
        struct IInspectable **a2)
{
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  if ( WindowsCreateStringReference(L"This class is not activatable.", 0x1Eu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  RoOriginateError(2147500033LL, string);
  return 2147500033LL;
}
