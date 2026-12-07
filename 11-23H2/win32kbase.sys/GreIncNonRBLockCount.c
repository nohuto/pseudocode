/*
 * XREFs of GreIncNonRBLockCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 GreIncNonRBLockCount()
{
  __int64 result; // rax

  result = PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( result )
  {
    result = *(_QWORD *)result;
    if ( result )
    {
      ++*(_DWORD *)(result + 108);
    }
  }
  return result;
}
