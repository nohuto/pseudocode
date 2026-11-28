/*
 * XREFs of GetApplicationUserModelIdFromToken @ 0x18001D470
 * Callers:
 *     sub_180002064 @ 0x180002064 (sub_180002064.c)
 * Callees:
 *     sub_18001E6D8 @ 0x18001E6D8 (sub_18001E6D8.c)
 *     sub_180021770 @ 0x180021770 (sub_180021770.c)
 *     sub_18006E078 @ 0x18006E078 (sub_18006E078.c)
 */

LONG __stdcall GetApplicationUserModelIdFromToken(
        HANDLE token,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  LONG v6; // ebx
  LONG v7; // eax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  UINT32 v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !token || !applicationUserModelIdLength || *applicationUserModelIdLength && !applicationUserModelId )
    return 87;
  v9 = 0LL;
  sub_18001E6D8(&v9);
  v6 = sub_180021770(token);
  if ( v6 )
  {
    if ( v6 == 1168 )
      v6 = 15703;
  }
  else
  {
    v7 = sub_18006E078(*((_QWORD *)&v9 + 1), *applicationUserModelIdLength, &v10, applicationUserModelId);
    v6 = v7;
    if ( !v7 || v7 == 122 )
      *applicationUserModelIdLength = v10;
  }
  sub_18001E6D8(&v9);
  return v6;
}
