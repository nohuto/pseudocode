/*
 * XREFs of NtfsSetTunneledData @ 0x1C0168E28
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0113C24 (NtfsInitializeFcbAndStdInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsSetObjectIdInternal @ 0x1C0144F6C (NtfsSetObjectIdInternal.c)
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
