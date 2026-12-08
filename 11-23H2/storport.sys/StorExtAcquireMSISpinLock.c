/*
 * XREFs of StorExtAcquireMSISpinLock
 * Callers:
 *     <none>
 * Callees:
 *     RaidpPortGetAdapter
 */

_DWORD *__fastcall StorExtAcquireMSISpinLock(__int64 a1)
{
  _DWORD *result; // rax
  __int64 v2; // r9

  result = RaidpPortGetAdapter(a1);
  if ( result )
  {
    return (_DWORD *)KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(*((_QWORD *)result + 536) + 48 * v2 + 24));
  }
  return result;
}
