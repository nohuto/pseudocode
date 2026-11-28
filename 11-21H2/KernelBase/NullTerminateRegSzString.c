/*
 * XREFs of NullTerminateRegSzString @ 0x180060A34
 * Callers:
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     FixRegData @ 0x1800604E0 (FixRegData.c)
 *     NullTerminateRegExpandSzString @ 0x1800605F4 (NullTerminateRegExpandSzString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NullTerminateRegSzString(__int64 a1, int *a2, unsigned int a3, unsigned int a4, char a5)
{
  int v5; // r10d
  unsigned int v6; // edi
  unsigned int v7; // ebp
  unsigned int v8; // eax
  unsigned int v9; // r8d
  int v10; // eax

  v5 = 0;
  v6 = 2 - (a5 != 0);
  if ( a4 )
  {
    if ( a4 != 234 )
      return a4;
LABEL_11:
    *a2 += v6;
    return a4;
  }
  if ( !a1 )
    goto LABEL_11;
  v7 = a3 / v6;
  v8 = *a2 / v6;
  v9 = v8;
  if ( a5 )
  {
    if ( v8 && !*(_BYTE *)(v8 - 1 + a1) )
      goto LABEL_6;
LABEL_14:
    if ( v8 + 1 > v7 || v8 + 1 < v8 )
    {
      a4 = 234;
    }
    else if ( a5 )
    {
      *(_BYTE *)(v8 + a1) = 0;
    }
    else
    {
      *(_WORD *)(a1 + 2LL * v8) = 0;
    }
    v5 = 1;
    goto LABEL_6;
  }
  if ( !v8 || *(_WORD *)(a1 + 2LL * (v8 - 1)) )
    goto LABEL_14;
LABEL_6:
  v10 = *a2;
  if ( *a2 <= v6 * (v5 + v9) )
    v10 = v6 * (v5 + v9);
  *a2 = v10;
  return a4;
}
