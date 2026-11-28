/*
 * XREFs of DisablePredefinedHandleTableForIndex @ 0x1800896E4
 * Callers:
 *     DisablePredefinedHandleTableInternal @ 0x180087AF0 (DisablePredefinedHandleTableInternal.c)
 * Callees:
 *     RemoveUnitFromList @ 0x1800879A0 (RemoveUnitFromList.c)
 */

__int64 __fastcall DisablePredefinedHandleTableForIndex(int a1)
{
  __int64 v1; // r11
  __int64 v2; // r9
  _BYTE *v3; // r10
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  v1 = 0LL;
  v2 = 32LL * a1;
  v3 = &PredefinedHandleTable;
  v4 = 0LL;
  if ( *((_BYTE *)&PredefinedHandleTable + v2 + 24) != 1 )
  {
    if ( *(_QWORD *)((char *)&PredefinedHandleTable + v2) )
    {
      v6 = *(_QWORD *)((char *)&PredefinedHandleTable + v2 + 8);
      if ( !*(_DWORD *)(v6 + 8) )
      {
        v7 = RemoveUnitFromList(v6, *(_QWORD *)((char *)&PredefinedHandleTable + v2 + 8));
        *(_QWORD *)&v3[v2 + 8] = v7;
      }
    }
    *(_QWORD *)&v3[v2] = v1;
    v3[v2 + 24] = 1;
  }
  return v4;
}
