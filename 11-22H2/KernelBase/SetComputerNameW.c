/*
 * XREFs of SetComputerNameW @ 0x18017F680
 * Callers:
 *     SetComputerNameA @ 0x18017F420 (SetComputerNameA.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1801829C8 @ 0x1801829C8 (sub_1801829C8.c)
 */

BOOL __stdcall SetComputerNameW(LPCWSTR lpComputerName)
{
  __int64 v1; // rdi
  NTSTATUS v3; // eax
  ULONG v4; // ecx
  ULONG BytesInMultiByteString; // [rsp+38h] [rbp+10h] BYREF

  v1 = -1LL;
  do
    ++v1;
  while ( lpComputerName[v1] );
  if ( RtlUnicodeToMultiByteSize(&BytesInMultiByteString, (PWCH)lpComputerName, 2 * v1) < 0
    || BytesInMultiByteString - 1 > 0xE
    || wcscspn(lpComputerName, asc_180355560) < (unsigned int)v1
    || *lpComputerName == 32
    || lpComputerName[(unsigned int)(v1 - 1)] == 32 )
  {
    v4 = 87;
    goto LABEL_14;
  }
  v3 = sub_1801829C8(
         0LL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
         L"ComputerName",
         lpComputerName);
  if ( v3 == -1073741772 )
  {
    v4 = 31;
LABEL_14:
    RtlSetLastWin32Error(v4);
    return 0;
  }
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60(v3);
  return 0;
}
