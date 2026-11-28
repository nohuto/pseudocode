/*
 * XREFs of StrCpyNXA @ 0x18012CEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BYTE *__fastcall StrCpyNXA(_BYTE *a1, __int64 a2, int a3)
{
  __int64 v3; // rdx
  _BYTE *v4; // r9
  char v5; // al

  if ( a3 > 0 )
  {
    if ( a2 )
    {
      v3 = a2 - (_QWORD)a1;
      while ( 1 )
      {
        --a3;
        v4 = a1;
        if ( a3 <= 0 )
          break;
        v5 = a1[v3];
        *a1++ = v5;
        if ( !v5 )
        {
          a1 = v4;
          break;
        }
      }
    }
    *a1 = 0;
  }
  return a1;
}
