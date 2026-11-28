/*
 * XREFs of sub_18017D5EC @ 0x18017D5EC
 * Callers:
 *     OpenCommPort @ 0x18017AC60 (OpenCommPort.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_18017D5EC(_DWORD *a1)
{
  NTSTATUS result; // eax
  int TokenInformation; // [rsp+40h] [rbp+8h] BYREF
  ULONG ReturnLength; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0;
  result = NtQueryInformationToken(
             (HANDLE)0xFFFFFFFFFFFFFFFALL,
             TokenIsAppContainer,
             &TokenInformation,
             4u,
             &ReturnLength);
  if ( result >= 0 )
  {
    if ( TokenInformation == 1 )
      *a1 = 1;
    return 0;
  }
  return result;
}
