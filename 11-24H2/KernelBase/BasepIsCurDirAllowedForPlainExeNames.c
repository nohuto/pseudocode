/*
 * XREFs of BasepIsCurDirAllowedForPlainExeNames @ 0x18010B8D8
 * Callers:
 *     NeedCurrentDirectoryForExePathW @ 0x18010DF70 (NeedCurrentDirectoryForExePathW.c)
 *     NeedCurrentDirectoryForExePathA @ 0x180191680 (NeedCurrentDirectoryForExePathA.c)
 * Callees:
 *     <none>
 */

_BOOL8 BasepIsCurDirAllowedForPlainExeNames()
{
  NTSTATUS v0; // ecx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF

  Value = 0LL;
  v0 = RtlQueryEnvironmentVariable_U(0LL, &stru_1801AE2D0, &Value);
  return v0 != -1073741789 && v0 != 0;
}
