/*
 * XREFs of sub_180172A80 @ 0x180172A80
 * Callers:
 *     sub_18006BDA0 @ 0x18006BDA0 (sub_18006BDA0.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_180172A80(bool *a1)
{
  NTSTATUS result; // eax
  int TokenInformation; // [rsp+48h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+50h] [rbp+18h] BYREF

  result = NtQueryInformationToken(
             (HANDLE)0xFFFFFFFFFFFFFFFALL,
             TokenIsAppContainer,
             &TokenInformation,
             4u,
             &ReturnLength);
  if ( result >= 0 )
  {
    *a1 = TokenInformation != 0;
    return 0;
  }
  return result;
}
