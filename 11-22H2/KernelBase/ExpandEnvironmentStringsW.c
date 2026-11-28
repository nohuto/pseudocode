/*
 * XREFs of ExpandEnvironmentStringsW @ 0x180057E90
 * Callers:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHExpandEnvironmentStringsW @ 0x180057AA0 (SHExpandEnvironmentStringsW.c)
 *     sub_180057D50 @ 0x180057D50 (sub_180057D50.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

DWORD __stdcall ExpandEnvironmentStringsW(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  SIZE_T DestinationLength; // rax
  SIZE_T v4; // r8
  NTSTATUS v5; // eax
  DWORD result; // eax
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  DestinationLength = nSize;
  v4 = 0LL;
  ReturnLength = 0LL;
  if ( lpSrc )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( lpSrc[v4] );
  }
  v5 = RtlExpandEnvironmentStrings(0LL, lpSrc, v4, lpDst, DestinationLength, &ReturnLength);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741789 )
    goto LABEL_10;
  result = ReturnLength;
  if ( ReturnLength > 0xFFFFFFFF )
  {
    v5 = -1073741823;
LABEL_10:
    sub_18002BF60(v5);
    return 0;
  }
  return result;
}
