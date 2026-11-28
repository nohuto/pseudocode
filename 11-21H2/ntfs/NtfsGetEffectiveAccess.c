/*
 * XREFs of NtfsGetEffectiveAccess @ 0x1C01CF614
 * Callers:
 *     NtfsQueryStatInfo @ 0x1C011E620 (NtfsQueryStatInfo.c)
 *     NtfsFillStatLxInfo @ 0x1C01F6F3C (NtfsFillStatLxInfo.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C006FE48 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     NtfsIsSystemThread @ 0x1C020EBA0 (NtfsIsSystemThread.c)
 */

__int64 __fastcall NtfsGetEffectiveAccess(__int64 a1, __int64 a2, struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v7; // rcx
  NTSTATUS AccessStatus[4]; // [rsp+50h] [rbp-18h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+78h] [rbp+10h] BYREF
  int v11; // [rsp+88h] [rbp+20h] BYREF

  GrantedAccess = 0;
  AccessStatus[0] = 0;
  GenericMapping = IoGetFileObjectGenericMapping();
  if ( !SeAccessCheck(
          (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
          a3,
          0,
          0x2000000u,
          0,
          0LL,
          GenericMapping,
          1,
          &GrantedAccess,
          AccessStatus) )
  {
    GrantedAccess = 0;
    v11 = 0;
    if ( a1 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x400000) != 0 && (unsigned __int8)NtfsIsSystemThread(a1, &v11) )
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(v7, AccessStatus[0], v11, (__int64)"SeAccessCheck failed - 2");
    }
  }
  return GrantedAccess;
}
