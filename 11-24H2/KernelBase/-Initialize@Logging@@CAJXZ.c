/*
 * XREFs of ?Initialize@Logging@@CAJXZ @ 0x1800A4D84
 * Callers:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800A4C24 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800AF7B0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E18 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x18013C72C (wil--scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___.c)
 *     wil::details::lambda_call__lambda_f121479452c188dcdba97722e74ab8aa___::_lambda_call__lambda_f121479452c188dcdba97722e74ab8aa___ @ 0x18013FAE0 (wil--details--lambda_call__lambda_f121479452c188dcdba97722e74ab8aa___--_lambda_call__lambda_f121.c)
 */

__int64 Logging::Initialize(void)
{
  unsigned int v0; // ebx
  unsigned int v1; // eax
  const char *v3; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v5; // [rsp+40h] [rbp+8h] BYREF

  RtlAcquireSRWLockExclusive(&Logging::lock);
  wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(&v5);
  v0 = 0;
  if ( !Logging::eventRegisteredHandle )
  {
    v1 = EtwEventRegister(&StateManagerProviderId, 0LL, 0LL, &Logging::eventRegisteredHandle);
    if ( v1 )
      v0 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x109,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)v1,
             (unsigned int)"EtwEventRegister",
             v3);
  }
  wil::details::lambda_call__lambda_f121479452c188dcdba97722e74ab8aa___::_lambda_call__lambda_f121479452c188dcdba97722e74ab8aa___(&v5);
  return v0;
}
