/*
 * XREFs of NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00E865C
 * Callers:
 *     NtfsMoveLcb @ 0x1C00E4E80 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00E82B8 (NtfsRenameLcb.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C00E6114 (NtfsLookupLcbByFlags.c)
 */

__int64 __fastcall NtfsAdjustDeletedLcbOnFlagChange(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v3; // r11
  __int16 v4; // dx
  unsigned __int8 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx

  result = *(unsigned int *)(a1 + 4);
  v3 = a1;
  if ( (result & 1) != 0 )
  {
    v4 = a2 & 3;
    v5 = *(_BYTE *)(*(_QWORD *)(a1 + 192) + 65LL) & 3;
    result = v5;
    if ( v4 != v5 )
    {
      if ( v4 )
      {
        if ( !v5 )
        {
          v8 = *(_QWORD *)(a1 + 48);
          result = *(unsigned int *)(v8 + 4);
          if ( (result & 0x20) == 0 )
          {
            result = (unsigned int)result | 0x20;
            *(_DWORD *)(v8 + 4) = result;
          }
        }
      }
      else if ( (v5 == 1 || v5 == 2)
             && (v6 = NtfsLookupLcbByFlags(*(_QWORD *)(a1 + 48), (v5 == 1) + 1)) != 0LL
             && (*((_DWORD *)v6 + 1) & 1) != 0 )
      {
        result = 0xFFFFLL;
        --*(_WORD *)(v7 + 188);
      }
      else
      {
        result = *(_QWORD *)(v3 + 48);
        *(_DWORD *)(result + 4) &= ~0x20u;
      }
    }
  }
  return result;
}
