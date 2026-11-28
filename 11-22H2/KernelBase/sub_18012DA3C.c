/*
 * XREFs of sub_18012DA3C @ 0x18012DA3C
 * Callers:
 *     sub_18004D46C @ 0x18004D46C (sub_18004D46C.c)
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 sub_18012DA3C()
{
  ULONGLONG v0; // rax
  ULONGLONG v1; // rdi
  unsigned int v2; // ebx
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInfo, 0, sizeof(VersionInfo));
  v0 = VerSetConditionMask_0(0LL, 0x80u, 1u);
  VersionInfo.wProductType = 3;
  v1 = v0;
  v2 = 0;
  if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0) >= 0 )
    return 1LL;
  VersionInfo.wProductType = 2;
  LOBYTE(v2) = RtlVerifyVersionInfo(&VersionInfo, 0x80u, v1) >= 0;
  return v2;
}
