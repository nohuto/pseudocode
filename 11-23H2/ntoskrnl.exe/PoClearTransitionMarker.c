/*
 * XREFs of PoClearTransitionMarker
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     __security_check_cookie
 *     ExIsSoftBoot
 *     PopAcquireRwLockExclusive
 *     PopRecordLongPowerButtonPressDetected
 *     PopReleaseRwLock
 *     RtlComputeCrc32
 *     RtlInitializeBootStatusDataBlackBox
 *     RtlLockBootStatusData
 *     RtlpSystemBootStatusRequest
 *     RtlUnlockBootStatusData
 */

void PoClearTransitionMarker()
{
  unsigned int v0; // ebx
  char v1; // di
  ULONG32 v2; // eax
  char v3; // [rsp+20h] [rbp-19h] BYREF
  HANDLE FileHandle; // [rsp+28h] [rbp-11h] BYREF
  int v5; // [rsp+30h] [rbp-9h] BYREF
  __int128 *v6; // [rsp+38h] [rbp-1h]
  int v7; // [rsp+40h] [rbp+7h]
  int v8; // [rsp+48h] [rbp+Fh]
  __int128 *v9; // [rsp+50h] [rbp+17h]
  int v10; // [rsp+58h] [rbp+1Fh]
  int v11; // [rsp+60h] [rbp+27h]
  char *v12; // [rsp+68h] [rbp+2Fh]
  int v13; // [rsp+70h] [rbp+37h]

  FileHandle = 0LL;
  v3 = 0;
  if ( RtlLockBootStatusData(&FileHandle) >= 0 )
  {
    RtlInitializeBootStatusDataBlackBox(FileHandle);
    RtlUnlockBootStatusData(FileHandle);
  }
  v5 = 7;
  v6 = &PopBsdPowerTransition;
  v0 = 2;
  v7 = 32;
  v9 = &PopBsdPowerTransitionExtension;
  v1 = 1;
  v8 = 16;
  v10 = 32;
  if ( ExIsSoftBoot() )
  {
    v11 = 5;
    v12 = &v3;
    v1 = 0;
    v0 = 3;
    v13 = 1;
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  PopBsdPowerTransition = 0LL;
  BYTE8(PopBsdPowerTransition) = 1;
  xmmword_140C6A810 = 0LL;
  PopBsdPowerTransitionExtension = 0LL;
  xmmword_140CF7C90 = 0LL;
  HIDWORD(xmmword_140C6A810) = SharedUserData.BootId;
  BYTE1(PopBsdPowerTransitionExtension) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 1)) & 0xF3;
  BYTE11(PopBsdPowerTransition) = -64;
  dword_140C3A0CC = 3;
  *(_QWORD *)&xmmword_140C6A810 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v2 = RtlComputeCrc32(0, &xmmword_140C6A810, 8u);
  BYTE14(PopBsdPowerTransition) &= ~0x10u;
  DWORD2(xmmword_140C6A810) = v2;
  RtlpSystemBootStatusRequest(32, (__int64)&v5, v0, 0LL);
  PopReleaseRwLock(&PopBsdUpdateLock);
  PopRecordLongPowerButtonPressDetected(0, v1);
  PopAcpiPdttSupportEnabled = 0;
}
