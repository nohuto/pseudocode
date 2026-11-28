/*
 * XREFs of FlpQueryRealAf @ 0x1C00E0C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpQueryRealAf(__int64 a1)
{
  unsigned __int16 v1; // r8

  v1 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 1016LL) != 1
    && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 1016LL) == 11
     || *(_DWORD *)(*(_QWORD *)(a1 + 48) + 1016LL) == 13
     || (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 48) + 1016LL) - 14) <= 1) )
  {
    return 2;
  }
  return v1;
}
