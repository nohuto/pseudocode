/*
 * XREFs of StrCpyNXW @ 0x1801065B0
 * Callers:
 *     StrCpyNW @ 0x180106590 (StrCpyNW.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall StrCpyNXW(_WORD *a1, __int64 a2, int a3)
{
  __int64 v4; // rdx
  _WORD *v5; // r9
  __int16 v6; // ax

  if ( a3 > 0 )
  {
    if ( a2 )
    {
      v4 = a2 - (_QWORD)a1;
      while ( 1 )
      {
        --a3;
        v5 = a1;
        if ( a3 <= 0 )
          break;
        v6 = *(_WORD *)((char *)a1 + v4);
        *a1++ = v6;
        if ( !v6 )
        {
          a1 = v5;
          break;
        }
      }
    }
    *a1 = 0;
  }
  return a1;
}
