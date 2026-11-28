/*
 * XREFs of BasepCopyIsServerSku @ 0x18012632C
 * Callers:
 *     BasepCopyAdjustChunkSize @ 0x18004D35C (BasepCopyAdjustChunkSize.c)
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 BasepCopyIsServerSku()
{
  ULONGLONG v0; // rax
  ULONGLONG v1; // rdi
  unsigned int v2; // ebx
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInfo, 0, sizeof(VersionInfo));
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  VersionInfo.wProductType = 3;
  v1 = v0;
  v2 = 0;
  if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0) >= 0 )
    return 1LL;
  VersionInfo.wProductType = 2;
  LOBYTE(v2) = RtlVerifyVersionInfo(&VersionInfo, 0x80u, v1) >= 0;
  return v2;
}
