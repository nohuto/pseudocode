/*
 * XREFs of GetApplicationUserModelId @ 0x18001B290
 * Callers:
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 *     GetCurrentApplicationUserModelId @ 0x180085E30 (GetCurrentApplicationUserModelId.c)
 * Callees:
 *     sub_18001E6D8 @ 0x18001E6D8 (sub_18001E6D8.c)
 *     sub_18001E75C @ 0x18001E75C (sub_18001E75C.c)
 *     sub_18006E078 @ 0x18006E078 (sub_18006E078.c)
 */

LONG __stdcall GetApplicationUserModelId(
        HANDLE hProcess,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  LONG v6; // ebx
  LONG v7; // eax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  UINT32 v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !hProcess || !applicationUserModelIdLength || *applicationUserModelIdLength && !applicationUserModelId )
    return 87;
  v9 = 0LL;
  sub_18001E6D8(&v9);
  v6 = sub_18001E75C(hProcess, &v9, (char *)&v9 + 8, 0LL);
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
