/*
 * XREFs of HvpIncrementalLogFileEnumeratorAdvance
 * Callers:
 *     HvpApplyIncrementalLogFile
 *     HvpDetermineIncrementalLogFileMaximums
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HvpIsLogEntryHeaderCoherent
 *     HvpIsMetadataArrayCoherent
 *     HvpLogEntryCheckDataChecksum
 *     HvpReadLogEntryHeader
 */

__int64 __fastcall HvpIncrementalLogFileEnumeratorAdvance(__int64 a1, __int64 *a2)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx
  int LogEntryHeader; // ecx
  __int64 v7; // r14
  __int64 v8; // rax
  unsigned int v10; // eax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+38h] [rbp-38h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h]
  __int64 v14; // [rsp+58h] [rbp-18h]

  v2 = *(_DWORD *)a1;
  v3 = 0;
  v14 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( !v2 || v2 + 40 < v2 )
  {
    return (unsigned int)-2147483622;
  }
  LogEntryHeader = HvpReadLogEntryHeader(
                     v2,
                     *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _OWORD **))(a1 + 8),
                     *(_QWORD *)(a1 + 16),
                     (__int64)&v12);
  if ( LogEntryHeader >= 0 )
  {
    if ( !HvpIsLogEntryHeaderCoherent(&v12, v2) || HIDWORD(v12) != *(_DWORD *)(a1 + 4) )
    {
      return (unsigned int)-2147483622;
    }
    LogEntryHeader = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(a1 + 8))(
                       *(_QWORD *)(a1 + 16),
                       v2,
                       DWORD1(v12),
                       &v11);
    if ( LogEntryHeader >= 0 )
    {
      v7 = v11;
      if ( HvpIsMetadataArrayCoherent((unsigned int *)&v12, v11 + 40, DWORD1(v13))
        && HvpLogEntryCheckDataChecksum(v7, SDWORD1(v12), (__int64)&v12) )
      {
        ++*(_DWORD *)(a1 + 4);
        v8 = v11;
        *(_DWORD *)a1 = v2 + DWORD1(v12);
        *a2 = v8;
        return v3;
      }
      return (unsigned int)-2147483622;
    }
  }
  v10 = -1073741491;
  if ( LogEntryHeader == -1073741807 )
  {
    return (unsigned int)-2147483622;
  }
  return v10;
}
