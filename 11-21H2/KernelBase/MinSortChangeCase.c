/*
 * XREFs of MinSortChangeCase @ 0x180110A40
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetUpperCase @ 0x180049CD4 (GetUpperCase.c)
 *     NlsStrLenW @ 0x18004A5C8 (NlsStrLenW.c)
 *     GetLowerCase @ 0x1801109D4 (GetLowerCase.c)
 */

__int64 __fastcall MinSortChangeCase(__int64 a1, __int16 a2, _WORD *a3, int a4, __int64 a5, int a6)
{
  int v6; // r10d
  int v9; // r9d
  __int64 v10; // r11
  DWORD v11; // ecx
  int v12; // esi
  __int64 v14; // rdi
  char *v15; // rbx
  unsigned __int16 UpperCase; // ax
  unsigned __int16 *v17; // r11
  char *v18; // rbx
  unsigned __int16 LowerCase; // ax
  unsigned __int16 *v20; // r11

  v6 = a4;
  if ( !a4 || (v9 = a6, a6 < 0) || !a3 || (v10 = a5, a6) && !a5 )
  {
    v11 = 87;
    goto LABEL_23;
  }
  if ( (a2 & 0x300) != 0 )
  {
    if ( v6 <= -1 )
      v6 = NlsStrLenW(a3) + 1;
    v12 = a2 & 0x200;
    if ( v9 )
    {
      if ( v9 < v6 )
      {
        v11 = 122;
        goto LABEL_23;
      }
      if ( v6 > 0 )
      {
        v14 = v6;
        if ( v12 )
        {
          v15 = (char *)a3 - v10;
          do
          {
            UpperCase = GetUpperCase(*(_WORD *)&v15[v10]);
            *v17 = UpperCase;
            v10 = (__int64)(v17 + 1);
            --v14;
          }
          while ( v14 );
        }
        else
        {
          v18 = (char *)a3 - v10;
          do
          {
            LowerCase = GetLowerCase(*(_WORD *)&v18[v10]);
            *v20 = LowerCase;
            v10 = (__int64)(v20 + 1);
            --v14;
          }
          while ( v14 );
        }
      }
    }
    return (unsigned int)v6;
  }
  v11 = 1004;
LABEL_23:
  SetLastError_0(v11);
  return 0LL;
}
