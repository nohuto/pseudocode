/*
 * XREFs of NtfsTriggerSpotVerify
 * Callers:
 *     NtfsCorruptionHandling
 *     NtfsMountVolume
 *     NtfsVerifyCorruption
 * Callees:
 *     __security_check_cookie
 *     NtfsForceProactiveScan
 *     NtfsSetSpotVerifyTimer
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsTriggerSpotVerify(__int64 a1, __int64 a2, unsigned int a3)
{
  _ERESOURCE *v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  bool v9; // sf
  char v11; // [rsp+30h] [rbp-58h]
  NTSTATUS v12; // [rsp+34h] [rbp-54h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-48h] BYREF

  v11 = 0;
  v6 = (_ERESOURCE *)(a2 + 6880);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v11 = 1;
  }
  if ( !qword_1C00A82F0 )
  {
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x42036Fu);
    }
    goto LABEL_20;
  }
  UserData.Ptr = (ULONGLONG)L"SvSvc Start";
  UserData.Size = 22;
  UserData.Reserved = 0;
  v12 = EtwWrite(qword_1C00A82F0, &SVSVC_EVENT, 0LL, 1u, &UserData);
  v7 = v12;
  if ( NtfsStatusDebugFlags && v12 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY )
  {
    v9 = v12 < 0;
    if ( !v12 )
    {
      goto LABEL_19;
    }
    if ( (unsigned int)(v12 - 298) > 1
      && (unsigned int)v12 < 0xFFFFFFED
      && v12 != STATUS_CANT_WAIT
      && v12 != STATUS_MORE_PROCESSING_REQUIRED
      && v12 != STATUS_END_OF_FILE
      && (unsigned int)(v12 + 2147483643) > 1
      && v12 != STATUS_PENDING )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x42037Du);
    }
  }
  v9 = v12 < 0;
LABEL_19:
  if ( v9 )
  {
LABEL_20:
    NtfsForceProactiveScan(a1, 2050, 0x1580042038ALL, v7 | 0x10000000);
    goto LABEL_23;
  }
  if ( a3 )
  {
    NtfsSetSpotVerifyTimer(v8, a2, a3, 0, 0);
  }
LABEL_23:
  if ( v11 )
  {
    ExReleaseResourceLite(v6);
  }
  return v7;
}
