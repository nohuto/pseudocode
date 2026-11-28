/*
 * XREFs of NtfsSendGlobalCorruptionActionEvent @ 0x1C01ADCC0
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01599B4 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptionHandling @ 0x1C0168DE8 (NtfsCorruptionHandling.c)
 *     DriverEntry @ 0x1C02A5254 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

__int64 NtfsSendGlobalCorruptionActionEvent()
{
  char v0; // di
  UCHAR v1; // bl
  int v2; // ecx
  unsigned __int32 v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp-30h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-28h] BYREF
  int *UserData; // [rsp+48h] [rbp-18h] BYREF
  int v9; // [rsp+50h] [rbp-10h]
  int v10; // [rsp+54h] [rbp-Ch]

  v0 = 0;
  v1 = 2;
  if ( (Microsoft_Windows_NtfsEnableBits & 2) != 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite(&stru_1C00A3EE0) )
    {
      ExAcquireResourceSharedLite(&stru_1C00A3EE0, 1u);
      v0 = 1;
    }
    if ( dword_1C00A3F70 )
    {
      v2 = 8;
    }
    else
    {
      if ( byte_1C00A3CFA == 1 )
      {
LABEL_6:
        v2 = dword_1C00A3F60;
        goto LABEL_7;
      }
      if ( dword_1C00A3F60 == 2 )
      {
        v2 = 6;
      }
      else
      {
        if ( dword_1C00A3F60 != 3 )
          goto LABEL_6;
        v2 = 7;
      }
    }
LABEL_7:
    v10 = 0;
    UserData = &v6;
    v6 = v2;
    v9 = 4;
    EventDescriptor = (EVENT_DESCRIPTOR)NTFS_GLOBAL_CORRUPTION_ACTION_STATE;
    if ( ((v2 - 3) & 0xFFFFFFFB) != 0 && ((v2 - 2) & 0xFFFFFFFB) != 0 )
      v1 = (v2 != 1) + 3;
    EventDescriptor.Level = v1;
    v3 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    v4 = v3;
    if ( NtfsStatusDebugFlags
      && v3
      && v3 != 294
      && v3 - 298 > 1
      && v3 < 0xFFFFFFED
      && v3 != -1073741608
      && v3 != -1073741802
      && v3 != -1073741807
      && v3 + 2147483643 > 1
      && v3 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v3, 0x4208C8u);
    }
    if ( v0 )
      ExReleaseResourceLite(&stru_1C00A3EE0);
    return v4;
  }
  v4 = -1073741816;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x420878u);
  return v4;
}
