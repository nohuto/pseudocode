/*
 * XREFs of StorExtAcquireMSISpinLock
 * Callers:
 *     <none>
 * Callees:
 *     RaidpPortGetAdapter
 */

_DWORD *__fastcall StorExtAcquireMSISpinLock(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *result; // rax
  __int64 v4; // r9

  result = RaidpPortGetAdapter(a1, a2, a3, (unsigned int)a2);
  if ( result )
  {
    return (_DWORD *)KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(*((_QWORD *)result + 536) + 48 * v4 + 24));
  }
  return result;
}
