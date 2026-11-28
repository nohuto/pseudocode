/*
 * XREFs of sub_18014AE20 @ 0x18014AE20
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800338D8 @ 0x1800338D8 (sub_1800338D8.c)
 *     sub_1800367DC @ 0x1800367DC (sub_1800367DC.c)
 *     sub_18014ADB4 @ 0x18014ADB4 (sub_18014ADB4.c)
 */

__int64 __fastcall sub_18014AE20(__int64 a1, __int16 a2, _WORD *a3, int a4, __int64 a5, int a6)
{
  int v6; // r10d
  int v9; // r9d
  __int64 v10; // r11
  ULONG v11; // ecx
  int v12; // esi
  __int64 v14; // rdi
  char *v15; // rbx
  __int16 v16; // ax
  _WORD *v17; // r11
  char *v18; // rbx
  __int16 v19; // ax
  _WORD *v20; // r11

  v6 = a4;
  if ( !a4 || (v9 = a6, a6 < 0) || !a3 || (v10 = a5, a6) && !a5 )
  {
    v11 = 87;
    goto LABEL_23;
  }
  if ( (a2 & 0x300) != 0 )
  {
    if ( v6 <= -1 )
      v6 = sub_1800367DC(a3) + 1;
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
            v16 = sub_1800338D8(*(_WORD *)&v15[v10]);
            *v17 = v16;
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
            v19 = sub_18014ADB4(*(_WORD *)&v18[v10]);
            *v20 = v19;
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
  RtlSetLastWin32Error(v11);
  return 0LL;
}
