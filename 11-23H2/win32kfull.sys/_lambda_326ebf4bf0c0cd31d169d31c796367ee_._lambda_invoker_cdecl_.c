/*
 * XREFs of _lambda_326ebf4bf0c0cd31d169d31c796367ee_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyHotKeyRegistrationChanged@@YAXQEAUtagHOTKEY@@QEAUtagCHILDHOTKEY@@_N@Z
 */

void __fastcall lambda_326ebf4bf0c0cd31d169d31c796367ee_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v4; // rsi
  __int64 i; // rbx
  _QWORD *j; // r14

  v3 = 0;
  v4 = 12744LL;
  do
  {
    for ( i = *(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + v4); i; i = *(_QWORD *)(i + 48) )
    {
      NotifyHotKeyRegistrationChanged((struct tagHOTKEY *const)i, 0LL, 1u);
      for ( j = *(_QWORD **)(i + 56); j != (_QWORD *)(i + 56); j = (_QWORD *)*j )
      {
        NotifyHotKeyRegistrationChanged((struct tagHOTKEY *const)i, (struct tagCHILDHOTKEY *const)(j - 4), 1u);
      }
    }
    ++v3;
    v4 += 8LL;
  }
  while ( v3 < 0x80 );
}
