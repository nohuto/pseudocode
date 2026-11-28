/*
 * XREFs of NtfsSendGlobalCorruptionActionEvent @ 0x1C01BA974
 * Callers:
 *     NtfsUpdateProjectedCorruptionState @ 0x1C00E41B4 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsCorruptionHandling @ 0x1C01780C0 (NtfsCorruptionHandling.c)
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

__int64 NtfsSendGlobalCorruptionActionEvent()
{
  char v0; // di
  UCHAR v1; // bl
  int v2; // eax
  int v3; // r9d
  int v4; // ecx
  int v5; // edx
  int v6; // r8d
  unsigned __int32 v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+30h] [rbp-30h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-28h] BYREF
  int *UserData; // [rsp+48h] [rbp-18h] BYREF
  int v13; // [rsp+50h] [rbp-10h]
  int v14; // [rsp+54h] [rbp-Ch]

  v0 = 0;
  v1 = 2;
  if ( (Microsoft_Windows_NtfsEnableBits & 2) != 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite(&stru_1C00A7EC0) )
    {
      ExAcquireResourceSharedLite(&stru_1C00A7EC0, 1u);
      v0 = 1;
    }
    if ( dword_1C00A7F50 )
    {
      v2 = 8;
    }
    else
    {
      v2 = dword_1C00A7F40;
      if ( byte_1C00A7CDA != 1 )
      {
        if ( dword_1C00A7F40 == 2 )
        {
          v10 = 6;
          v2 = 6;
          v3 = 6;
          v4 = 6;
          v5 = 6;
          v6 = 6;
        }
        else
        {
          if ( dword_1C00A7F40 != 3 )
            goto LABEL_6;
          v10 = 7;
          v2 = 7;
          v3 = 7;
          v4 = 7;
          v5 = 7;
          v6 = 7;
        }
LABEL_7:
        v14 = 0;
        UserData = &v10;
        v13 = 4;
        EventDescriptor = (EVENT_DESCRIPTOR)NTFS_GLOBAL_CORRUPTION_ACTION_STATE;
        if ( v2 != 3 && v3 != 7 && v4 != 2 && v5 != 6 )
          v1 = (v6 != 1) + 3;
        EventDescriptor.Level = v1;
        v7 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        v8 = v7;
        if ( NtfsStatusDebugFlags
          && v7
          && v7 != 294
          && v7 - 298 > 1
          && v7 < 0xFFFFFFED
          && v7 != -1073741608
          && v7 != -1073741802
          && v7 != -1073741807
          && v7 + 2147483643 > 1
          && v7 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v7, 0x4208C8u);
        }
        if ( v0 )
          ExReleaseResourceLite(&stru_1C00A7EC0);
        return v8;
      }
    }
LABEL_6:
    v10 = v2;
    v3 = v2;
    v4 = v2;
    v5 = v2;
    v6 = v2;
    goto LABEL_7;
  }
  v8 = -1073741816;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x420878u);
  return v8;
}
