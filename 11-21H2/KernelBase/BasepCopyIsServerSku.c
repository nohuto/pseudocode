/*
 * XREFs of BasepCopyIsServerSku @ 0x1800F87BC
 * Callers:
 *     BasepCopyAdjustChunkSize @ 0x18001AEF0 (BasepCopyAdjustChunkSize.c)
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

_BOOL8 BasepCopyIsServerSku()
{
  ULONGLONG v0; // rax
  ULONGLONG v1; // rbx
  _BOOL8 result; // rax
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInfo, 0, sizeof(VersionInfo));
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  VersionInfo.wProductType = 3;
  v1 = v0;
  result = 1;
  if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0) < 0 )
  {
    VersionInfo.wProductType = 2;
    if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v1) < 0 )
      return 0;
  }
  return result;
}
