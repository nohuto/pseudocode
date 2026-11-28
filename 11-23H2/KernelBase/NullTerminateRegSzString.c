/*
 * XREFs of NullTerminateRegSzString @ 0x180057E08
 * Callers:
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     FixRegData @ 0x180057888 (FixRegData.c)
 *     NullTerminateRegExpandSzString @ 0x1800579E4 (NullTerminateRegExpandSzString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NullTerminateRegSzString(__int64 a1, int *a2, unsigned int a3, unsigned int a4, char a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  int v7; // eax
  int v8; // r8d
  unsigned int v9; // ebp
  unsigned int v10; // eax
  unsigned int v11; // r9d
  bool v12; // zf
  int v13; // eax

  v5 = a4;
  v6 = 2 - (a5 != 0);
  if ( a4 )
  {
    if ( a4 != 234 )
      return v5;
    goto LABEL_12;
  }
  if ( !a1 )
  {
LABEL_12:
    *a2 += v6;
    return v5;
  }
  v7 = a3 / v6;
  v8 = 1;
  v9 = v7;
  v10 = *a2 / v6;
  v11 = v10;
  if ( a5 )
  {
    if ( !v10 )
      goto LABEL_15;
    v12 = *(_BYTE *)(v10 - 1 + a1) == 0;
  }
  else
  {
    if ( !v10 )
      goto LABEL_15;
    v12 = *(_WORD *)(a1 + 2LL * (v10 - 1)) == 0;
  }
  if ( v12 )
  {
    v8 = 0;
    goto LABEL_8;
  }
LABEL_15:
  if ( v10 + 1 > v9 || v10 + 1 < v10 )
  {
    v5 = 234;
  }
  else if ( a5 )
  {
    *(_BYTE *)(v10 + a1) = 0;
  }
  else
  {
    *(_WORD *)(a1 + 2LL * v10) = 0;
  }
LABEL_8:
  v13 = *a2;
  if ( *a2 <= v6 * (v8 + v11) )
    v13 = v6 * (v8 + v11);
  *a2 = v13;
  return v5;
}
