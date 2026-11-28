/*
 * XREFs of NtfsTriggerSpotVerify @ 0x1C0217674
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C0178090 (NtfsCorruptionHandling.c)
 *     NtfsVerifyCorruption @ 0x1C0217B38 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsForceProactiveScan @ 0x1C0214914 (NtfsForceProactiveScan.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C0216430 (NtfsSetSpotVerifyTimer.c)
 */

__int64 __fastcall NtfsTriggerSpotVerify(__int64 a1, __int64 a2, unsigned int a3)
{
  struct _ERESOURCE *v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  bool v9; // sf
  char v11; // [rsp+30h] [rbp-58h]
  NTSTATUS v12; // [rsp+34h] [rbp-54h]
  const wchar_t *UserData; // [rsp+40h] [rbp-48h] BYREF
  int v14; // [rsp+48h] [rbp-40h]
  int v15; // [rsp+4Ch] [rbp-3Ch]

  v11 = 0;
  v6 = (struct _ERESOURCE *)(a2 + 6880);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
  {
    ExAcquireResourceExclusiveLite(v6, 1u);
    v11 = 1;
  }
  if ( !qword_1C00A82F0 )
  {
    v7 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x42036Fu);
    goto LABEL_20;
  }
  UserData = L"SvSvc Start";
  v14 = 22;
  v15 = 0;
  v12 = EtwWrite(qword_1C00A82F0, &SVSVC_EVENT, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  v7 = v12;
  if ( NtfsStatusDebugFlags && v12 != 294 )
  {
    v9 = v12 < 0;
    if ( !v12 )
      goto LABEL_19;
    if ( (unsigned int)(v12 - 298) > 1
      && (unsigned int)v12 < 0xFFFFFFED
      && v12 != -1073741608
      && v12 != -1073741802
      && v12 != -1073741807
      && (unsigned int)(v12 + 2147483643) > 1
      && v12 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x42037Du);
    }
  }
  v9 = v12 < 0;
LABEL_19:
  if ( v9 )
  {
LABEL_20:
    NtfsForceProactiveScan(a1, 0x802u, 0x1580042038ALL, v7 | 0x10000000);
    goto LABEL_23;
  }
  if ( a3 )
    NtfsSetSpotVerifyTimer(v8, a2, a3, 0, 0);
LABEL_23:
  if ( v11 )
    ExReleaseResourceLite(v6);
  return v7;
}
