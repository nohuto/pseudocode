/*
 * XREFs of MiResetAccessBitsTail
 * Callers:
 *     MiResetAccessBitPte
 * Callees:
 *     MiFlushTbList
 *     MiProcessVmAccessedInfo
 *     MiQueryEPTAccessedState
 */

__int64 __fastcall MiResetAccessBitsTail(__int64 a1)
{
  __int64 i; // rbx
  __int64 v3; // rax
  _DWORD *v4; // rdx

  for ( i = *(_QWORD *)(a1 + 168);
        ;
        MiProcessVmAccessedInfo(
          a1,
          *(_DWORD **)(i + 16),
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))MiResetAccessBitsEPTCallback,
          i) )
  {
    v3 = *(_QWORD *)(i + 8);
    if ( v3 )
    {
      MiFlushTbList(*(_QWORD *)(i + 8));
      v3 = *(_QWORD *)(i + 8);
    }
    v4 = *(_DWORD **)(i + 16);
    if ( !v4 || !*v4 || !(unsigned int)MiQueryEPTAccessedState(a1, (__int64)v4, v3 != 0) )
    {
      break;
    }
  }
  return 0LL;
}
