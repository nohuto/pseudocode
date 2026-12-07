/*
 * XREFs of HalpSetResumeTime
 * Callers:
 *     HalpEfiInitializeOnResume
 *     HalpPostSleepMP
 * Callees:
 *     _guard_dispatch_icall
 *     ExLocalTimeToSystemTime
 *     HalpQueryVirtualRtc
 *     HalpSetVirtualRtc
 *     RtlULongLongMult
 */

void __fastcall HalpSetResumeTime(LARGE_INTEGER *a1, int a2)
{
  __int64 v2; // rax
  NTSTATUS v3; // ecx
  unsigned __int64 v4; // r10
  ULONGLONG v5; // r9
  __int64 v6; // rdx
  LARGE_INTEGER v7; // r8
  LARGE_INTEGER v8[3]; // [rsp+20h] [rbp-18h] BYREF
  ULONGLONG pullResult; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v8[0].QuadPart = 0LL;
  v10 = 0LL;
  pullResult = 0LL;
  if ( a2 )
  {
    if ( HalpResumeFromHibernate )
    {
      if ( a2 == 1 )
      {
        if ( (HalpResumeFlags & 1) == 0 && HalpResumeTime.QuadPart )
        {
          if ( (HalpResumeFlags & 2) == 0 && !ExpRealTimeIsUniversal )
          {
            ExLocalTimeToSystemTime(&HalpResumeTime, &HalpResumeTime);
          }
          v2 = ((__int64 (__fastcall *)(unsigned __int64 *))off_140C01C00)(&v10);
          v3 = RtlULongLongMult(v2 - HalpTimeStampAtResume, 0x989680uLL, &pullResult);
          v5 = pullResult / v10;
          if ( v3 < 0 )
          {
            v5 = 10000000 * (v4 / v10) + 10000000 * (v4 % v10) / v10;
          }
          HalpResumeTime.QuadPart += v5;
        }
      }
      else if ( a2 == 2 )
      {
        if ( (HalpResumeFlags & 1) != 0
          || !HalpResumeTime.QuadPart
          || HalpQueryVirtualRtc(v8, 0LL) && HalpResumeTime.QuadPart < v8[0].QuadPart )
        {
          HalpVrtcTimeStale = 1;
        }
        else
        {
          HalpSetVirtualRtc(&HalpResumeTime, v6, v7);
          HalpResumeTime.QuadPart = 0LL;
        }
      }
    }
  }
  else if ( a1 )
  {
    HalpResumeTime = a1[15];
    HalpTimeStampAtResume = a1[16].QuadPart;
    HalpResumeFlags = a1[17].QuadPart;
  }
}
