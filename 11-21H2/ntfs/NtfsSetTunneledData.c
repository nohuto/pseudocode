/*
 * XREFs of NtfsSetTunneledData @ 0x1C01572AC
 * Callers:
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00E3BB4 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsSetObjectIdInternal @ 0x1C0131054 (NtfsSetObjectIdInternal.c)
 */

__int64 __fastcall NtfsSetTunneledData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  *(_QWORD *)(a2 + 128) = *(_QWORD *)a3;
  if ( *(_BYTE *)(a3 + 72) )
    return (unsigned int)NtfsSetObjectIdInternal(a1, a2, *(_QWORD *)(a2 + 96), (_OWORD *)(a3 + 8), 1);
  return v3;
}
