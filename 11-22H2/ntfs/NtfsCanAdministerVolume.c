/*
 * XREFs of NtfsCanAdministerVolume @ 0x1C0163080
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C0161E5C (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 */

BOOLEAN __fastcall NtfsCanAdministerVolume(__int64 a1, __int64 a2, __int64 a3, void *a4, ACCESS_MASK *a5)
{
  __int64 v7; // rax
  _PRIVILEGE_SET *v8; // rdi
  ACCESS_MASK Control; // esi
  KPROCESSOR_MODE AccessMode; // r15
  struct _SECURITY_SUBJECT_CONTEXT *p_HighPart; // rdi
  GENERIC_MAPPING *GenericMapping; // rax
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-38h] BYREF
  PPRIVILEGE_SET Privileges[3]; // [rsp+58h] [rbp-30h] BYREF
  BOOLEAN v16; // [rsp+90h] [rbp+8h]
  NTSTATUS AccessStatus; // [rsp+98h] [rbp+10h] BYREF

  v7 = *(_QWORD *)(a2 + 184);
  GrantedAccess = 0;
  AccessStatus = 0;
  Privileges[0] = 0LL;
  v8 = *(_PRIVILEGE_SET **)(*(_QWORD *)(v7 + 8) + 8LL);
  Privileges[1] = v8;
  Control = v8[1].Control;
  if ( a5 )
    Control = *a5;
  AccessMode = NtfsEffectiveMode(a2);
  p_HighPart = (struct _SECURITY_SUBJECT_CONTEXT *)&v8[1].Privilege[0].Luid.HighPart;
  SeLockSubjectContext(p_HighPart);
  if ( !a4 )
    a4 = (void *)(*(_QWORD *)(a3 + 208) + 28LL);
  GenericMapping = IoGetFileObjectGenericMapping();
  v16 = SeAccessCheck(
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
    NtfsStatusTraceAndDebugInternal(0LL, AccessStatus, 0x1F19E8u);
  }
  SeUnlockSubjectContext(p_HighPart);
  if ( Privileges[0] )
    SeFreePrivileges(Privileges[0]);
  return v16;
}
