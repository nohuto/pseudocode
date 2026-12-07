/*
 * XREFs of ValidateHmenu
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandle
 *     UserSetLastError
 */

__int64 __fastcall ValidateHmenu(__int64 a1)
{
  struct tagTHREADINFO *v2; // rdi
  __int64 result; // rax

  v2 = PtiCurrentShared();
  result = HMValidateHandle(a1, 2u);
  if ( result )
  {
    if ( *(_QWORD *)(result + 24) != *((_QWORD *)v2 + 58) )
    {
      UserSetLastError(1401);
      return 0LL;
    }
  }
  return result;
}
