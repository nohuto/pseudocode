/*
 * XREFs of OkayToCloseDesktop
 * Callers:
 *     <none>
 * Callees:
 *     CheckHandleFlag
 */

__int64 __fastcall OkayToCloseDesktop(__int64 a1)
{
  int *v2; // rdi

  v2 = *(int **)(a1 + 8);
  if ( !*(_BYTE *)(a1 + 24) )
  {
    return 0LL;
  }
  if ( (unsigned int)PsGetProcessSessionIdEx(*(_QWORD *)a1) == -1 )
  {
    return 3221225506LL;
  }
  if ( (v2[12] & 0x10) == 0 )
  {
    return 3221225473LL;
  }
  if ( (unsigned int)CheckHandleFlag(*(PRKPROCESS *)a1, *v2, *(_QWORD *)(a1 + 16), 2) )
  {
    return 2147483665LL;
  }
  return (unsigned int)CheckHandleFlag(*(PRKPROCESS *)a1, *v2, *(_QWORD *)(a1 + 16), 1) != 0 ? 0x80000011 : 0;
}
