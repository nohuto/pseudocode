/*
 * XREFs of HvlpCheckTscSync
 * Callers:
 *     HvlPhase2Initialize
 *     HvlpPowerStateCallback
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     HvlpWriteEventLog
 */

char HvlpCheckTscSync()
{
  PHYSICAL_ADDRESS *v0; // rbx
  PHYSICAL_ADDRESS *v1; // rdi
  char result; // al
  __int128 v3; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v4; // [rsp+38h] [rbp-C8h]
  __int128 v5; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+50h] [rbp-B0h]
  __int64 v7; // [rsp+58h] [rbp-A8h]
  __int128 v8; // [rsp+60h] [rbp-A0h] BYREF
  PHYSICAL_ADDRESS v9; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-88h] BYREF
  PHYSICAL_ADDRESS *v11; // [rsp+88h] [rbp-78h]
  __int64 v12; // [rsp+90h] [rbp-70h]
  char v13[16]; // [rsp+98h] [rbp-68h] BYREF
  char v14[2064]; // [rsp+A8h] [rbp-58h] BYREF

  v6 = 0LL;
  LODWORD(v7) = 0;
  v5 = 0LL;
  LODWORD(v4) = 0;
  v9.QuadPart = 0LL;
  v8 = 0LL;
  v0 = HvlpAcquireHypercallPage((__int64)&v5, 1, (__int64)v13, 8LL, 0LL, 0LL, 0LL, v4);
  v1 = HvlpAcquireHypercallPage((__int64)&v3, 2, (__int64)v14, 1032LL);
  v0->LowPart = 14;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123) )
  {
    v8 = *(_OWORD *)&v1->LowPart;
    v9 = v1[2];
  }
  HvlpReleaseHypercallPage((__int64)&v3);
  result = HvlpReleaseHypercallPage((__int64)&v5);
  if ( BYTE1(v8) )
  {
    if ( (_BYTE)v8 )
    {
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = (ULONGLONG)&v8 + 8;
      v12 = 8LL;
      v11 = &v9;
      return HvlpWriteEventLog(&HV_EVENTLOG_TSC_SYNC_FAILED, 2u, &UserData);
    }
  }
  return result;
}
