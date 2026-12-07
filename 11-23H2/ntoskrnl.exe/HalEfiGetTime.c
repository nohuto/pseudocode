/*
 * XREFs of HalEfiGetTime
 * Callers:
 *     HalQueryRealTimeClock
 * Callees:
 *     __security_check_cookie
 *     ExLocalTimeToSystemTime
 *     HalpConvertEfiToNtStatus
 *     HalpEfiDecrementEfiCall
 *     HalpEfiIncrementEfiCall
 *     HalpEfiStartRuntimeCode
 *     RtlpTimeFieldsToTimeNoLeapSeconds
 */

__int64 __fastcall HalEfiGetTime(PLARGE_INTEGER SystemTime)
{
  __int64 v3; // rax
  KPCR *Pcr; // rdx
  __int64 v5; // r8
  int v6; // r14d
  char *v7; // rbx
  unsigned int v8; // esi
  LARGE_INTEGER v9; // rax
  unsigned int v10; // r8d
  __int64 *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  signed __int32 v14[8]; // [rsp+0h] [rbp-60h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+20h] [rbp-40h] BYREF
  __int16 v16[8]; // [rsp+28h] [rbp-38h] BYREF
  LARGE_INTEGER v17; // [rsp+38h] [rbp-28h] BYREF
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF

  LocalTime.QuadPart = 0LL;
  v18 = 0LL;
  if ( !HalEfiRuntimeServicesTable || !*HalEfiRuntimeServicesTable )
  {
    return 3221225474LL;
  }
  if ( !SystemTime )
  {
    return 3221225485LL;
  }
  HalpEfiIncrementEfiCall(&HalpEfiTimeCalls);
  HalpEfiStartRuntimeCode(1u);
  v3 = ((__int64 (__fastcall *)(__int128 *, _QWORD))*HalEfiRuntimeServicesTable)(&v18, 0LL);
  Pcr = KeGetPcr();
  _InterlockedAnd((volatile signed __int32 *)&Pcr->HalReserved[8], 0xFFFFFFFE);
  HalpEfiDecrementEfiCall(&HalpEfiTimeCalls, Pcr, v3);
  v6 = HalpConvertEfiToNtStatus(v5);
  if ( v6 < 0 )
  {
    return (unsigned int)v6;
  }
  v17.QuadPart = 0LL;
  v7 = (char *)ExLeapSecondData;
  v16[0] = v18;
  v16[1] = BYTE2(v18);
  v16[2] = BYTE3(v18);
  v16[3] = BYTE4(v18);
  v16[4] = BYTE5(v18);
  v16[5] = BYTE6(v18);
  v16[6] = DWORD2(v18) / 0xF4240;
  v16[7] = 7;
  if ( !ExLeapSecondData || !*(_BYTE *)ExLeapSecondData )
  {
    if ( RtlpTimeFieldsToTimeNoLeapSeconds(v16, &LocalTime) )
    {
      v9 = LocalTime;
      goto LABEL_25;
    }
    return (unsigned int)-1073741823;
  }
  v8 = *((_DWORD *)ExLeapSecondData + 1);
  _InterlockedOr(v14, 0);
  if ( !RtlpTimeFieldsToTimeNoLeapSeconds(v16, &v17) )
  {
    return (unsigned int)-1073741823;
  }
  v9 = v17;
  v10 = 0;
  if ( !v8 )
  {
    goto LABEL_21;
  }
  v11 = (__int64 *)(v7 + 8);
  do
  {
    v12 = *v11;
    if ( *v11 >= 0 )
    {
      if ( v9.QuadPart < v12 + 10000000 )
      {
        if ( v9.QuadPart < v12 )
        {
          goto LABEL_21;
        }
        v9.QuadPart = 2 * v9.QuadPart - v12;
      }
      else
      {
        v9.QuadPart += 10000000LL;
      }
      goto LABEL_18;
    }
    v13 = v12 & 0x7FFFFFFFFFFFFFFFLL;
    if ( v9.QuadPart < v13 + 10000000 )
    {
      break;
    }
    v9.QuadPart -= 10000000LL;
LABEL_18:
    ++v10;
    ++v11;
  }
  while ( v10 < v8 );
  if ( v9.QuadPart >= v13 )
  {
    return (unsigned int)-1073741823;
  }
LABEL_21:
  LocalTime = v9;
LABEL_25:
  if ( (unsigned int)(SWORD6(v18) + 1440) > 0xB40 )
  {
    ExLocalTimeToSystemTime(&LocalTime, SystemTime);
  }
  else
  {
    SystemTime->QuadPart = v9.QuadPart + 600000000LL * SWORD6(v18);
  }
  return (unsigned int)v6;
}
