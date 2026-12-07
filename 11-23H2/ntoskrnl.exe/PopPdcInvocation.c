/*
 * XREFs of PopPdcInvocation
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     _guard_dispatch_icall
 *     PopPdcRegister
 */

__int64 __fastcall PopPdcInvocation(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( !*(_DWORD *)a1 )
  {
    return PopPdcRegister(a1, a2);
  }
  if ( *(_DWORD *)a1 != 1 )
  {
    return 3221225485LL;
  }
  result = 3221225474LL;
  if ( qword_140C6AFF0 )
  {
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_140C6AFF0)(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 8));
  }
  return result;
}
