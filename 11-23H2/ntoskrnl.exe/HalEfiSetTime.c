/*
 * XREFs of HalEfiSetTime
 * Callers:
 *     HalSetRealTimeClock
 * Callees:
 *     __security_check_cookie
 *     ExSystemTimeToLocalTime
 *     HalpConvertEfiToNtStatus
 *     HalpEfiDecrementEfiCall
 *     HalpEfiIncrementEfiCall
 *     HalpEfiStartRuntimeCode
 *     RtlpTimeToTimeFields
 */

__int64 __fastcall HalEfiSetTime(PLARGE_INTEGER SystemTime)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  LARGE_INTEGER v6; // r8
  __int64 v7; // rax
  KPCR *Pcr; // rdx
  __int64 v9; // r8
  LARGE_INTEGER LocalTime; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+28h] [rbp-28h] BYREF
  __int128 v12; // [rsp+38h] [rbp-18h] BYREF

  LocalTime.QuadPart = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  if ( !HalEfiRuntimeServicesTable || !*HalEfiRuntimeServicesTable || !HalEfiRuntimeServicesTable[1] )
  {
    return 3221225474LL;
  }
  if ( !SystemTime )
  {
    return 3221225485LL;
  }
  HalpEfiIncrementEfiCall(&HalpEfiTimeCalls);
  HalpEfiStartRuntimeCode(1u);
  v3 = ((__int64 (__fastcall *)(__int128 *, _QWORD))*HalEfiRuntimeServicesTable)(&v12, 0LL);
  _InterlockedAnd((volatile signed __int32 *)&KeGetPcr()->HalReserved[8], 0xFFFFFFFE);
  HalpEfiDecrementEfiCall(&HalpEfiTimeCalls, v4, v3);
  result = HalpConvertEfiToNtStatus(v5);
  if ( (int)result >= 0 )
  {
    if ( (unsigned __int64)(SWORD6(v12) + 1440LL) > 0xB40 )
    {
      if ( ExpRealTimeIsUniversal )
      {
        LocalTime = *SystemTime;
        WORD6(v12) = 0;
      }
      else
      {
        WORD6(v12) = *(_QWORD *)&SharedUserData.TimeZoneBias.LowPart / 0x23C34600uLL;
        ExSystemTimeToLocalTime(SystemTime, &LocalTime);
        if ( SharedUserData.TimeZoneId )
        {
          if ( SharedUserData.TimeZoneId == 1 )
          {
            BYTE14(v12) = 1;
          }
          else if ( SharedUserData.TimeZoneId == 2 )
          {
            BYTE14(v12) = 3;
          }
          goto LABEL_12;
        }
      }
      BYTE14(v12) = 0;
    }
    else
    {
      LocalTime.QuadPart = SystemTime->QuadPart - 600000000LL * SWORD6(v12);
    }
LABEL_12:
    RtlpTimeToTimeFields(&LocalTime, &v11, v6);
    LOWORD(v12) = v11;
    BYTE2(v12) = BYTE2(v11);
    BYTE3(v12) = BYTE4(v11);
    BYTE4(v12) = BYTE6(v11);
    BYTE5(v12) = BYTE8(v11);
    BYTE6(v12) = BYTE10(v11);
    DWORD2(v12) = 1000000 * SWORD6(v11);
    HalpEfiIncrementEfiCall(&HalpEfiTimeCalls);
    HalpEfiIncrementEfiCall(&HalpEfiTimeWrites);
    HalpEfiStartRuntimeCode(2u);
    v7 = ((__int64 (__fastcall *)(__int128 *))HalEfiRuntimeServicesTable[1])(&v12);
    Pcr = KeGetPcr();
    _InterlockedAnd((volatile signed __int32 *)&Pcr->HalReserved[8], 0xFFFFFFFD);
    HalpEfiDecrementEfiCall(&HalpEfiTimeWrites, Pcr, v7);
    HalpEfiDecrementEfiCall(&HalpEfiTimeCalls);
    return HalpConvertEfiToNtStatus(v9);
  }
  return result;
}
