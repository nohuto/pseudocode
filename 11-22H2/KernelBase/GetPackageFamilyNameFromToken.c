/*
 * XREFs of GetPackageFamilyNameFromToken @ 0x18001D890
 * Callers:
 *     sub_180002064 @ 0x180002064 (sub_180002064.c)
 *     sub_180005B08 @ 0x180005B08 (sub_180005B08.c)
 *     sub_18000AE4C @ 0x18000AE4C (sub_18000AE4C.c)
 * Callees:
 *     sub_18001D978 @ 0x18001D978 (sub_18001D978.c)
 *     sub_18001E6D8 @ 0x18001E6D8 (sub_18001E6D8.c)
 *     sub_18006E18C @ 0x18006E18C (sub_18006E18C.c)
 */

LONG __stdcall GetPackageFamilyNameFromToken(HANDLE token, UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  LONG v5; // ebx
  LONG v6; // eax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  UINT32 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !token || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  v8 = 0LL;
  v5 = sub_18001D978(&v8, token);
  if ( v5 )
  {
    if ( v5 == 1168 )
      v5 = 15700;
  }
  else
  {
    v6 = sub_18006E18C(*((_QWORD *)&v8 + 1), *packageFamilyNameLength, &v9, packageFamilyName);
    v5 = v6;
    if ( !v6 || v6 == 122 )
      *packageFamilyNameLength = v9;
  }
  sub_18001E6D8(&v8);
  return v5;
}
