/*
 * XREFs of NtMITSetKeyboardOverriderState
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     _anonymous_namespace_::GetKeyboardProcessor
 *     UserSetLastError
 */

__int64 __fastcall NtMITSetKeyboardOverriderState(int a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 KeyboardProcessor; // rax

  v3 = 0LL;
  if ( CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    KeyboardProcessor = anonymous_namespace_::GetKeyboardProcessor(v2);
    if ( KeyboardProcessor )
    {
      LOBYTE(v3) = a1 != 0;
      _InterlockedExchange((volatile __int32 *)(KeyboardProcessor + 24), v3);
    }
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
  }
  return v3;
}
