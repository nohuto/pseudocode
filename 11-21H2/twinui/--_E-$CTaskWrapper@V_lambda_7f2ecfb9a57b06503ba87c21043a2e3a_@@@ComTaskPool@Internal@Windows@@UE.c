/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802FB960
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAA@XZ @ 0x1802FB75C (--1_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::~_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_((_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_ *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
