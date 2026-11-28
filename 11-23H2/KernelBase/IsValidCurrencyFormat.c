/*
 * XREFs of IsValidCurrencyFormat @ 0x18013F964
 * Callers:
 *     GetCurrencyFormatWorker @ 0x18013F540 (GetCurrencyFormatWorker.c)
 * Callees:
 *     IsValidSeparatorString @ 0x1800041CC (IsValidSeparatorString.c)
 */

__int64 __fastcall IsValidCurrencyFormat(__int64 a1)
{
  _WORD *v2; // rcx
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // edx
  __int64 v6; // r11
  _WORD *v7; // rcx
  int v8; // eax
  int v9; // r8d
  __int64 v10; // r11
  _WORD *v11; // rcx
  int v12; // eax
  __int64 v13; // r11

  if ( *(_DWORD *)a1 > 9u )
    return 0LL;
  if ( *(_DWORD *)(a1 + 4) > 1u )
    return 0LL;
  if ( *(_DWORD *)(a1 + 8) > 0x270Fu )
    return 0LL;
  v2 = *(_WORD **)(a1 + 16);
  v3 = 0;
  if ( !v2 )
    return 0LL;
  LOBYTE(v4) = IsValidSeparatorString(v2, 4u, *(_DWORD *)a1 != 0);
  if ( !v4 )
    return 0LL;
  v7 = *(_WORD **)(v6 + 24);
  if ( !v7 )
    return 0LL;
  LOBYTE(v8) = IsValidSeparatorString(v7, v5, 0);
  if ( !v8 )
    return 0LL;
  v11 = *(_WORD **)(v10 + 40);
  if ( !v11 )
    return 0LL;
  LOBYTE(v12) = IsValidSeparatorString(v11, 0xDu, v9);
  if ( !v12 || *(_DWORD *)(v13 + 36) > 3u )
    return 0LL;
  LOBYTE(v3) = *(_DWORD *)(v13 + 32) <= 0xFu;
  return v3;
}
