/*
 * XREFs of sub_1800899C4 @ 0x1800899C4
 * Callers:
 *     NeedCurrentDirectoryForExePathW @ 0x180089990 (NeedCurrentDirectoryForExePathW.c)
 *     NeedCurrentDirectoryForExePathA @ 0x18017E510 (NeedCurrentDirectoryForExePathA.c)
 * Callees:
 *     <none>
 */

_BOOL8 sub_1800899C4()
{
  NTSTATUS v0; // ecx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF

  Value = 0LL;
  v0 = RtlQueryEnvironmentVariable_U(0LL, &stru_1801B65F0, &Value);
  return v0 != -1073741789 && v0 != 0;
}
