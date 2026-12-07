/*
 * XREFs of rimHidP_FreeCollectionDescription
 * Callers:
 *     RIMIDECreateHIDDesc
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall rimHidP_FreeCollectionDescription(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  result = SGDGetUserSessionState(a1);
  if ( *(_QWORD *)(result + 168) )
  {
    v4 = SGDGetUserSessionState(v3);
    return (*(__int64 (__fastcall **)(__int64))(v4 + 168))(a1);
  }
  return result;
}
