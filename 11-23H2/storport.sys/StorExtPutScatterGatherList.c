/*
 * XREFs of StorExtPutScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RaidpPortGetAdapter
 */

_DWORD *__fastcall StorExtPutScatterGatherList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *result; // rax
  __int64 v5; // r8
  char v6; // r9
  __int64 v7; // r10

  LOBYTE(a4) = a3;
  result = RaidpPortGetAdapter(a1, a2, a3, a4);
  if ( result )
  {
    LOBYTE(v5) = v6;
    return (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*((_QWORD *)result + 95) + 8LL)
                                                                         + 96LL))(
                       *((_QWORD *)result + 95),
                       v7,
                       v5);
  }
  return result;
}
