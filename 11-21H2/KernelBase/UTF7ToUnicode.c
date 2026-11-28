/*
 * XREFs of UTF7ToUnicode @ 0x18010FB20
 * Callers:
 *     MultiByteToWideChar @ 0x18004BDD0 (MultiByteToWideChar.c)
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

__int64 __fastcall UTF7ToUnicode(unsigned __int8 *a1, int a2, __int64 a3, int a4)
{
  int v4; // edi
  int v5; // ebp
  int v6; // esi
  unsigned int v7; // r10d
  int v9; // r11d
  int v11; // r8d
  __int64 v12; // rax
  int v13; // ecx
  char v14; // al
  __int64 v15; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v9 = a2;
  if ( !a2 )
  {
LABEL_32:
    --v9;
    goto LABEL_33;
  }
  while ( 1 )
  {
    v11 = v9--;
    if ( a4 && (int)v7 >= a4 )
      goto LABEL_34;
    if ( *a1 > 0x7Fu )
    {
      if ( a4 )
        *(_WORD *)(a3 + 2LL * (int)v7) = *a1;
      ++v7;
      v4 = 0;
      goto LABEL_31;
    }
    if ( v4 )
      break;
    if ( *a1 != 43 )
    {
      if ( a4 )
        *(_WORD *)(a3 + 2LL * (int)v7) = *a1;
      goto LABEL_18;
    }
    if ( v9 && a1[1] == 45 )
    {
      if ( a4 )
        *(_WORD *)(a3 + 2LL * (int)v7) = 43;
      ++a1;
      --v9;
LABEL_18:
      ++v7;
      goto LABEL_31;
    }
    v4 = 1;
LABEL_31:
    ++a1;
    if ( !v9 )
      goto LABEL_32;
  }
  v12 = *a1;
  v13 = nBitBase64[v12];
  if ( nBitBase64[v12] == -1 )
  {
    if ( *a1 != 45 )
    {
      if ( a4 )
        *(_WORD *)(a3 + 2LL * (int)v7) = *a1;
      ++v7;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    goto LABEL_31;
  }
  v14 = 26 - v6;
  v6 += 6;
  v5 |= v13 << v14;
  if ( v6 < 16 )
    goto LABEL_31;
  v15 = (int)v7;
  while ( !a4 )
  {
LABEL_30:
    ++v7;
    v5 <<= 16;
    ++v15;
    v6 -= 16;
    if ( v6 < 16 )
      goto LABEL_31;
  }
  if ( v15 < a4 )
  {
    *(_WORD *)(a3 + 2 * v15) = HIWORD(v5);
    goto LABEL_30;
  }
  v9 = v11;
LABEL_33:
  if ( a4 )
  {
LABEL_34:
    if ( v9 >= 0 && (v9 || !v4 || *a1 != 45) )
    {
      SetLastError_0(0x7Au);
      return 0LL;
    }
  }
  return v7;
}
