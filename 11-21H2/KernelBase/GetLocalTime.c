/*
 * XREFs of GetLocalTime @ 0x18008ACA0
 * Callers:
 *     GetDateFormatInternal @ 0x180070FA4 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18007B40C (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x1800AE100 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800AE7F0 (GetTimeFormatA.c)
 * Callees:
 *     LocalFileTimeToLocalSystemTimeInternal @ 0x18008AD34 (LocalFileTimeToLocalSystemTimeInternal.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180149010 (SystemTimeToTzSpecificLocalTimeEx.c)
 */

void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
{
  LARGE_INTEGER *v1; // r9
  KSYSTEM_TIME *SystemTimeAndBias; // rax
  KSYSTEM_TIME TimeZoneBias; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+58h] [rbp+18h] BYREF
  KSYSTEM_TIME *v6; // [rsp+60h] [rbp+20h] BYREF
  LARGE_INTEGER TimeZoneBiasEffectiveStart; // [rsp+68h] [rbp+28h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) != -1 )
  {
    v6 = (KSYSTEM_TIME *)MEMORY[0x7FFE0014];
    while ( 1 )
    {
      v5 = *(_QWORD *)(BaseStaticServerData + 2492);
      if ( HIDWORD(v5) == *(_DWORD *)(BaseStaticServerData + 2500) )
        break;
      _mm_pause();
    }
    SystemTimeAndBias = v6;
LABEL_5:
    v6 = (KSYSTEM_TIME *)((char *)SystemTimeAndBias - v5);
    LocalFileTimeToLocalSystemTimeInternal(&v6, lpSystemTime, &v5);
    return;
  }
  SystemTimeAndBias = RtlGetSystemTimeAndBias((KSYSTEM_TIME *)&v5, &TimeZoneBias, &TimeZoneBiasEffectiveStart, v1);
  v6 = SystemTimeAndBias;
  if ( !*(_QWORD *)&TimeZoneBias.LowPart && !TimeZoneBiasEffectiveStart.QuadPart
    || (__int64)SystemTimeAndBias > *(__int64 *)&TimeZoneBias.LowPart
    && (__int64)SystemTimeAndBias < TimeZoneBiasEffectiveStart.QuadPart )
  {
    goto LABEL_5;
  }
  LocalFileTimeToLocalSystemTimeInternal(&v6, &TimeZoneBias.High2Time, 0LL);
  SystemTimeToTzSpecificLocalTimeEx(0LL, (const SYSTEMTIME *)&TimeZoneBias.High2Time, lpSystemTime);
}
