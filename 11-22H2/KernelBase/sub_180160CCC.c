/*
 * XREFs of sub_180160CCC @ 0x180160CCC
 * Callers:
 *     FormatApplicationUserModelIdA_0 @ 0x180161324 (FormatApplicationUserModelIdA_0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180160CCC(char *a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  unsigned int v4; // eax
  unsigned int v7; // edx
  char v8; // r10
  const char *v9; // r9
  char v10; // r8

  v4 = 0;
  *a3 = 0;
  if ( *a1 )
  {
    v7 = 0;
    while ( v7 <= 0x3F )
    {
      v8 = *a1;
      v9 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890.";
      v10 = 97;
      while ( v8 != v10 )
      {
        v10 = *++v9;
        if ( !*v9 )
          return v4;
      }
      ++a1;
      *a4++ = v8;
      *a3 = ++v7;
      if ( !*a1 )
      {
        v4 = v7;
        goto LABEL_10;
      }
    }
  }
  else
  {
LABEL_10:
    LOBYTE(v4) = v4 != 0;
  }
  return v4;
}
