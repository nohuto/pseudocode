/*
 * XREFs of _GetKeyState
 * Callers:
 *     NtUserGetKeyState
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int16 __fastcall GetKeyState(unsigned int a1)
{
  unsigned __int8 v1; // di
  __int16 v2; // bx
  __int64 v3; // rsi
  __int64 *ThreadWin32Thread; // rax
  int v5; // r8d
  __int16 result; // ax

  v1 = a1;
  if ( a1 >= 0x100 )
  {
    UserSetLastError(87);
    return 0;
  }
  else
  {
    HIBYTE(v2) = 0;
    if ( !IS_USERCRIT_OWNED_AT_ALL() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v3 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v3 = *ThreadWin32Thread;
    }
    v5 = *(unsigned __int8 *)(((unsigned __int64)v1 >> 2) + *(_QWORD *)(v3 + 440) + 236);
    LOBYTE(v2) = _bittest(&v5, (unsigned __int8)(2 * (v1 & 3) + 1));
    result = (unsigned __int8)v2 | 0xFF80;
    if ( !_bittest(&v5, (unsigned __int8)(2 * (v1 & 3))) )
    {
      return v2;
    }
  }
  return result;
}
