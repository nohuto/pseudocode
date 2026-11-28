/*
 * XREFs of GetPackageFamilyName @ 0x18001DA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001E688 @ 0x18001E688 (sub_18001E688.c)
 *     sub_18001E6D8 @ 0x18001E6D8 (sub_18001E6D8.c)
 *     sub_18006E18C @ 0x18006E18C (sub_18006E18C.c)
 */

LONG __stdcall GetPackageFamilyName(HANDLE hProcess, UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  LONG v5; // ebx
  LONG v6; // eax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  UINT32 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !hProcess || !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  v8 = 0LL;
  v5 = sub_18001E688(&v8, hProcess);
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
