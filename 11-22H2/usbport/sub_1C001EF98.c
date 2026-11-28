/*
 * XREFs of sub_1C001EF98 @ 0x1C001EF98
 * Callers:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0012008 @ 0x1C0012008 (sub_1C0012008.c)
 *     sub_1C0012818 @ 0x1C0012818 (sub_1C0012818.c)
 *     sub_1C0012E68 @ 0x1C0012E68 (sub_1C0012E68.c)
 *     sub_1C0012F58 @ 0x1C0012F58 (sub_1C0012F58.c)
 *     sub_1C0013008 @ 0x1C0013008 (sub_1C0013008.c)
 *     sub_1C001E860 @ 0x1C001E860 (sub_1C001E860.c)
 */

__int64 __fastcall sub_1C001EF98(__int64 a1, _DWORD *a2)
{
  int *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // edi
  ULONG_PTR v8; // rdx
  int v10; // eax

  sub_1C00117B0((ULONG_PTR)a2, a2[4], 0x50456368u);
  v4 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v4, *v4, 0x4F444648u);
  sub_1C0012E68(v5, (ULONG_PTR)a2, 4);
  v6 = (unsigned int)a2[19];
  v7 = a2[24];
  if ( !(_DWORD)v6 )
    goto LABEL_6;
  v6 = (unsigned int)(v6 - 1);
  if ( !(_DWORD)v6 || (v6 = (unsigned int)(v6 - 1), !(_DWORD)v6) || (v6 = (unsigned int)(v6 - 1), !(_DWORD)v6) )
  {
    v7 = 2;
    v8 = (ULONG_PTR)a2;
    if ( (a2[8] & 2) == 0 )
    {
      sub_1C0012F58((__int64)v4, (__int64)a2, 4u);
      v10 = sub_1C0012818((__int64)v4);
      a2[19] = 0;
      a2[21] = v10;
      a2[20] = 4;
      sub_1C0012008(a1, (__int64)a2);
      sub_1C0013008((__int64)v4);
      a2[24] = 2;
      return v7;
    }
    v7 = 7;
    a2[20] = 4;
    a2[24] = 7;
    a2[19] = 4;
    goto LABEL_7;
  }
  v6 = (unsigned int)(v6 - 1);
  if ( (unsigned int)v6 <= 1 )
  {
LABEL_6:
    v8 = (ULONG_PTR)a2;
LABEL_7:
    sub_1C001E860(v6, v8, 4);
  }
  return v7;
}
