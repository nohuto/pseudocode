/*
 * XREFs of BasepIsCurDirAllowedForPlainExeNames @ 0x18007F5A4
 * Callers:
 *     NeedCurrentDirectoryForExePathW @ 0x18007F570 (NeedCurrentDirectoryForExePathW.c)
 *     NeedCurrentDirectoryForExePathA @ 0x18014AF50 (NeedCurrentDirectoryForExePathA.c)
 * Callees:
 *     <none>
 */

_BOOL8 BasepIsCurDirAllowedForPlainExeNames()
{
  NTSTATUS v0; // eax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-18h] BYREF

  Value = 0LL;
  v0 = RtlQueryEnvironmentVariable_U(0LL, &stru_180181508, &Value);
  return v0 != -1073741789 && v0;
}
