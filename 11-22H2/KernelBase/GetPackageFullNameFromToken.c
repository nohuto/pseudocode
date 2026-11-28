/*
 * XREFs of GetPackageFullNameFromToken @ 0x180081380
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 *     sub_180166C20 @ 0x180166C20 (sub_180166C20.c)
 * Callees:
 *     sub_18001D978 @ 0x18001D978 (sub_18001D978.c)
 *     sub_18001E6D8 @ 0x18001E6D8 (sub_18001E6D8.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

LONG __stdcall GetPackageFullNameFromToken(HANDLE token, UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  LONG v3; // edi
  int v6; // eax
  unsigned __int16 *v7; // rdx
  __int64 v8; // rax
  UINT32 v9; // ebp
  __int64 v10; // rbx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !token || !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  v12 = 0LL;
  v6 = sub_18001D978((__int64)&v12, token);
  if ( v6 )
  {
    if ( v6 == 1168 )
      v6 = 15700;
    v3 = v6;
  }
  else
  {
    v7 = *(unsigned __int16 **)(*((_QWORD *)&v12 + 1) + 32LL);
    v8 = *v7 >> 1;
    v9 = v8 + 1;
    if ( *packageFullNameLength < (int)v8 + 1 )
    {
      v3 = 122;
    }
    else
    {
      v10 = v8;
      memcpy(packageFullName, *((const void **)v7 + 1), 2 * v8);
      packageFullName[v10] = 0;
    }
    *packageFullNameLength = v9;
  }
  sub_18001E6D8((__int64)&v12);
  return v3;
}
