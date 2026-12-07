/*
 * XREFs of NtMITDispatchCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     UserDispatchMITCompletion
 *     UserSetLastError
 */

__int64 __fastcall NtMITDispatchCompletion(int a1, unsigned int a2)
{
  if ( CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    UserDispatchMITCompletion(a1, a2);
  }
  else
  {
    UserSetLastError(5);
  }
  return 0LL;
}
