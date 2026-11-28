/*
 * XREFs of sub_18001E7F0 @ 0x18001E7F0
 * Callers:
 *     FormatApplicationUserModelId_0 @ 0x18001B350 (FormatApplicationUserModelId_0.c)
 * Callees:
 *     sub_180020828 @ 0x180020828 (sub_180020828.c)
 */

bool __fastcall sub_18001E7F0(_WORD *a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // r10d
  _WORD *v5; // rbx
  unsigned int v6; // r11d
  __int16 v7; // dx
  _WORD *v8; // r9
  __int16 v9; // r10
  int v10; // r11d

  v3 = 0;
  v5 = a1;
  *a3 = 0;
  if ( !*a1 )
    return v3 != 0;
  v6 = 0;
  while ( v6 <= 0x3F
       && (unsigned __int8)sub_180020828("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.") )
  {
    ++v5;
    *v8 = v7;
    v6 = v10 + 1;
    *a3 = v6;
    if ( *v5 == v9 )
    {
      v3 = v6;
      return v3 != 0;
    }
  }
  return 0;
}
