/*
 * XREFs of AslEnvGetSysNativeDirPathForGuestBuf
 * Callers:
 *     SdbpGetPathAppraiser
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     AslEnvGetSystem32DirPathBuf
 *     AslLogCallPrintf
 *     AslPathCombine
 *     AslPathToSystemPathBuf
 *     memset_0
 */

__int64 __fastcall AslEnvGetSysNativeDirPathForGuestBuf(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int16 a4,
        __int16 *a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 v12; // r8
  int v14; // [rsp+20h] [rbp-C8h]
  unsigned __int16 v15[64]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(v15, 0, sizeof(v15));
  *a1 = 0;
  if ( a5 && *a5 != a4 )
  {
    v9 = AslPathToSystemPathBuf(v15, 64LL, (__int64)L"\\SysNative");
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = "AslPathToSystemPathBuf failed [%x]";
      v12 = 1752LL;
LABEL_11:
      v14 = v9;
      AslLogCallPrintf(1LL, (__int64)"AslEnvGetSysNativeDirPathForGuestBuf", v12, (__int64)v11, v14);
      return v10;
    }
    if ( a3 && *a3 )
    {
      v9 = AslPathCombine(v15, a3, a1, a2);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = "AslPathCombine failed [%x]";
        v12 = 1762LL;
        goto LABEL_11;
      }
    }
    else
    {
      v9 = RtlStringCchCopyW(a1, a2, v15);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = "RtlStringCchCopyW failed [%x]";
        v12 = 1770LL;
        goto LABEL_11;
      }
    }
    return v10;
  }
  return AslEnvGetSystem32DirPathBuf(a1, a2, a3, a4, a5);
}
