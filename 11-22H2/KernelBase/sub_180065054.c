/*
 * XREFs of sub_180065054 @ 0x180065054
 * Callers:
 *     WerRegisterCustomMetadata_0 @ 0x180064B1C (WerRegisterCustomMetadata_0.c)
 * Callees:
 *     sub_1800650D8 @ 0x1800650D8 (sub_1800650D8.c)
 */

__int64 __fastcall sub_180065054(wchar_t *String1)
{
  __int64 v1; // rax
  unsigned int v3; // ebx

  v1 = -1LL;
  v3 = 0;
  do
    ++v1;
  while ( String1[v1] );
  if ( !(_DWORD)v1
    || wcscspn(String1, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz_")
    || !(unsigned int)sub_1800650D8(String1, L"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_.") )
  {
    return 0LL;
  }
  LOBYTE(v3) = wcsnicmp(String1, L"XML", 3uLL) != 0;
  return v3;
}
