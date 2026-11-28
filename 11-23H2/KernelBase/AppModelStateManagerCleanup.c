/*
 * XREFs of AppModelStateManagerCleanup @ 0x18007A9C4
 * Callers:
 *     KernelBaseDllInitialize @ 0x180041F20 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___::_lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___ @ 0x18014B05C (wil--details--lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___--_lambda_call__lambda_9056.c)
 */

void AppModelStateManagerCleanup()
{
  ULONG v0; // eax
  int v1; // ebx
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v4; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+41h] [rbp+9h]

  RtlAcquireSRWLockExclusive(&Logging::lock);
  v5 = 1;
  if ( Logging::eventRegisteredHandle && (v0 = EtwEventUnregister(Logging::eventRegisteredHandle)) != 0 )
  {
    v1 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x28,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
           (const char *)v0,
           (unsigned __int64)"EtwEventUnregister",
           v2);
    wil::details::lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___::_lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___(&v4);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x16,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v1);
  }
  else
  {
    Logging::eventRegisteredHandle = 0LL;
    RtlReleaseSRWLockExclusive(&Logging::lock);
  }
}
