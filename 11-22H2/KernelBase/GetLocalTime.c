/*
 * XREFs of GetLocalTime @ 0x18000CB90
 * Callers:
 *     sub_180081AE4 @ 0x180081AE4 (sub_180081AE4.c)
 *     sub_1800835FC @ 0x1800835FC (sub_1800835FC.c)
 *     GetDateFormatA @ 0x1800AAEE0 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800AAFE0 (GetTimeFormatA.c)
 * Callees:
 *     sub_18000CCD0 @ 0x18000CCD0 (sub_18000CCD0.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x18017C7F0 (SystemTimeToTzSpecificLocalTimeEx.c)
 */

void __stdcall GetLocalTime(LPSYSTEMTIME lpSystemTime)
{
  LARGE_INTEGER *v1; // r9
  KSYSTEM_TIME *SystemTimeAndBias; // rax
  KSYSTEM_TIME TimeZoneBias; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+58h] [rbp+18h] BYREF
  KSYSTEM_TIME *v6; // [rsp+60h] [rbp+20h] BYREF
  LARGE_INTEGER TimeZoneBiasEffectiveStart; // [rsp+68h] [rbp+28h] BYREF

  if ( *(_DWORD *)(qword_180382010 + 2504) != -1 )
  {
    v6 = (KSYSTEM_TIME *)MEMORY[0x7FFE0014];
    while ( 1 )
    {
      v5 = *(_QWORD *)(qword_180382010 + 2492);
      if ( HIDWORD(v5) == *(_DWORD *)(qword_180382010 + 2500) )
        break;
      _mm_pause();
    }
    SystemTimeAndBias = v6;
LABEL_5:
    v6 = (KSYSTEM_TIME *)((char *)SystemTimeAndBias - v5);
    sub_18000CCD0(&v6, lpSystemTime, &v5);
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
  sub_18000CCD0(&v6, &TimeZoneBias.High2Time, 0LL);
  SystemTimeToTzSpecificLocalTimeEx(0LL, (const SYSTEMTIME *)&TimeZoneBias.High2Time, lpSystemTime);
}
