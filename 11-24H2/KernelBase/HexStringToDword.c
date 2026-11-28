/*
 * XREFs of HexStringToDword @ 0x180108634
 * Callers:
 *     ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z @ 0x1801082F0 (-wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HexStringToDword(unsigned __int16 **a1, _DWORD *a2, int a3, __int16 a4)
{
  unsigned int v4; // r11d
  int i; // edi
  int v8; // edx
  int v9; // ecx
  __int16 v11; // cx

  v4 = 0;
  *a2 = 0;
  for ( i = 0; i < a3; ++i )
  {
    v8 = **a1;
    if ( (unsigned __int16)(v8 - 48) > 9u )
    {
      if ( (unsigned __int16)(v8 - 65) > 5u )
      {
        if ( (unsigned __int16)(v8 - 97) > 5u )
          return 0LL;
        v9 = 16 * *a2 - 87;
      }
      else
      {
        v9 = 16 * *a2 - 55;
      }
    }
    else
    {
      v9 = 16 * *a2 - 48;
    }
    *a2 = v9 + v8;
    ++*a1;
  }
  if ( !a4 )
    return 1LL;
  v11 = *(*a1)++;
  LOBYTE(v4) = v11 == a4;
  return v4;
}
