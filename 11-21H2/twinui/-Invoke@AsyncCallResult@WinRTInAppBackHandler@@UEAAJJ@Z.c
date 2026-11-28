/*
 * XREFs of ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x1803A0E10
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@Z @ 0x1803A0694 (--$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_la.c)
 */

__int64 __fastcall WinRTInAppBackHandler::AsyncCallResult::Invoke(WinRTInAppBackHandler::AsyncCallResult *this, int a2)
{
  int v2; // edx
  char *v3; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 == -2147467263 )
    v2 = 1;
  else
    v2 = a2 != 0 ? 2 : 0;
  v3 = (char *)this - 32;
  DWORD2(v6) = v2;
  v4 = *((_QWORD *)this + 4);
  *(_QWORD *)&v6 = v3;
  return CreationThreadDispatcher::RunSync<_lambda_687bf46ea48d8f11418f7934e6d9a53d_>(v4, &v6);
}
