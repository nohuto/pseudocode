/*
 * XREFs of px_ippsMove_8u @ 0x1802E0DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall px_ippsMove_8u(unsigned __int64 a1, _BYTE *a2, __int64 a3)
{
  unsigned __int64 v3; // rcx
  int v4; // eax
  unsigned __int64 v5; // rcx
  _BYTE *v6; // r8
  __int64 v7; // r9

  if ( a1 <= (unsigned __int64)a2 )
  {
    if ( a1 < (unsigned __int64)a2 )
    {
      v4 = a3 - 1;
      if ( (int)a3 - 1 >= 0 )
      {
        v5 = a1 - (_QWORD)a2;
        v6 = &a2[v4];
        v7 = v4 + 1LL;
        do
        {
          *v6 = v6[v5];
          --v6;
          --v7;
        }
        while ( v7 );
      }
    }
  }
  else
  {
    a3 = (int)a3;
    if ( (int)a3 > 0 )
    {
      v3 = a1 - (_QWORD)a2;
      do
      {
        *a2 = a2[v3];
        ++a2;
        --a3;
      }
      while ( a3 );
    }
  }
  return 0LL;
}
