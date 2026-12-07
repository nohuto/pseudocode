/*
 * XREFs of AslPathToSystemPathBuf
 * Callers:
 *     AslEnvGetSysNativeDirPathForGuestBuf
 *     AslEnvGetSystem32DirPathBuf
 *     AslPathToSystemPath
 *     SdbpGetPathAppPatch
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     AslLogCallPrintf
 *     memset_0
 *     RtlDownlevelGetNtSystemRoot
 *     RtlStringCchCatW
 */

__int64 __fastcall AslPathToSystemPathBuf(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  const unsigned __int16 *NtSystemRoot; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax

  memset_0(a1, 0, 2 * a2);
  NtSystemRoot = (const unsigned __int16 *)RtlDownlevelGetNtSystemRoot();
  v7 = RtlStringCchCopyW(a1, a2, NtSystemRoot);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = RtlStringCchCatW(a1, a2, a3);
    v8 = v9;
    if ( v9 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslPathToSystemPathBuf", 1488LL, (__int64)"Failed to cat string [%x]", v9);
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslPathToSystemPathBuf",
      1477LL,
      (__int64)"Failed to get system root directory [%x]",
      v7);
  }
  return v8;
}
