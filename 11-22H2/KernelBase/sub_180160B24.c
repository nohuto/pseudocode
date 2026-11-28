/*
 * XREFs of sub_180160B24 @ 0x180160B24
 * Callers:
 *     PackageFamilyNameFromIdA_0 @ 0x18016146C (PackageFamilyNameFromIdA_0.c)
 *     PackageFullNameFromIdA_0 @ 0x18016158C (PackageFullNameFromIdA_0.c)
 * Callees:
 *     sub_180160FD4 @ 0x180160FD4 (sub_180160FD4.c)
 *     sub_180161088 @ 0x180161088 (sub_180161088.c)
 */

char __fastcall sub_180160B24(char *a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  char *v5; // r10
  unsigned int v6; // r9d
  char v7; // bl
  char v8; // si
  unsigned int *v9; // r8
  int v10; // r9d
  __int64 v11; // r10
  __int64 v12; // r11

  *a3 = 0;
  if ( !a1 )
    return 0;
  v5 = a1;
  if ( *a1 )
  {
    v6 = 0;
    v7 = 1;
    while ( v6 < 0x32 )
    {
      v8 = *v5;
      LOBYTE(a1) = *v5;
      if ( !(unsigned __int8)sub_180160FD4(a1) )
        break;
      v5 = (char *)(v11 + 1);
      *a4++ = v8;
      v6 = v10 + 1;
      *v9 = v6;
      if ( !*v5 )
      {
        if ( v6 >= 3 && !(unsigned __int8)sub_180161088((unsigned int)((_DWORD)v5 - v12), v12) )
          return v7;
        return 0;
      }
    }
    return 0;
  }
  return 0;
}
