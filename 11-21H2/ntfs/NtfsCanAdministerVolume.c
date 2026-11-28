/*
 * XREFs of NtfsCanAdministerVolume @ 0x1C01513F8
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C015022C (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C006FE48 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsIsSystemThread @ 0x1C020EBA0 (NtfsIsSystemThread.c)
 */

char __fastcall NtfsCanAdministerVolume(__int64 a1, __int64 a2, __int64 a3, void *a4, ACCESS_MASK *a5)
{
  __int64 v8; // rax
  _PRIVILEGE_SET *v9; // rsi
  ACCESS_MASK Control; // r14d
  KPROCESSOR_MODE AccessMode; // r12
  struct _SECURITY_SUBJECT_CONTEXT *p_HighPart; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v14; // rcx
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[3]; // [rsp+58h] [rbp-30h] BYREF
  NTSTATUS AccessStatus; // [rsp+98h] [rbp+10h] BYREF

  v8 = *(_QWORD *)(a2 + 184);
  GrantedAccess = 0;
  AccessStatus = 0;
  Privileges[0] = 0LL;
  v9 = *(_PRIVILEGE_SET **)(*(_QWORD *)(v8 + 8) + 8LL);
  Privileges[1] = v9;
  Control = v9[1].Control;
  if ( a5 )
    Control = *a5;
  AccessMode = NtfsEffectiveMode(a2);
  p_HighPart = (struct _SECURITY_SUBJECT_CONTEXT *)&v9[1].Privilege[0].Luid.HighPart;
  SeLockSubjectContext(p_HighPart);
  if ( !a4 )
    a4 = (void *)(*(_QWORD *)(a3 + 208) + 28LL);
  GenericMapping = IoGetFileObjectGenericMapping();
  LOBYTE(a5) = SeAccessCheck(
                 a4,
                 p_HighPart,
                 1u,
                 Control,
                 0,
                 Privileges,
                 GenericMapping,
                 AccessMode,
                 &GrantedAccess,
                 &AccessStatus);
  if ( !(_BYTE)a5 && (*(_DWORD *)(a1 + 16) & 0x400000) != 0 && (unsigned __int8)NtfsIsSystemThread(a1, 0LL) )
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      v14,
      AccessStatus,
      *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL),
      (__int64)"SeAccessCheck failed - 1");
  if ( NtfsStatusDebugFlags
    && AccessStatus
    && AccessStatus != 294
    && (unsigned int)(AccessStatus - 298) > 1
    && (unsigned int)AccessStatus < 0xFFFFFFED
    && AccessStatus != -1073741608
    && AccessStatus != -1073741802
    && AccessStatus != -1073741807
    && (unsigned int)(AccessStatus + 2147483643) > 1
    && AccessStatus != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 0x1F19ADu);
  }
  SeUnlockSubjectContext(p_HighPart);
  if ( Privileges[0] )
    SeFreePrivileges(Privileges[0]);
  return (char)a5;
}
