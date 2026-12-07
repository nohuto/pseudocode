/*
 * XREFs of GetBootSystemTime
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     _guard_dispatch_icall
 *     ExLocalTimeToSystemTime
 *     ExSystemTimeToLocalTime
 *     HalQueryRealTimeClock
 *     HalSetRealTimeClock
 *     RtlpTimeFieldsToTimeNoLeapSeconds
 *     RtlpTimeToTimeFields
 *     RtlULongLongMult
 */

LARGE_INTEGER __fastcall GetBootSystemTime(__int64 a1, LARGE_INTEGER *a2)
{
  bool v4; // zf
  LARGE_INTEGER v5; // rbx
  __int64 v6; // rax
  NTSTATUS v7; // eax
  LARGE_INTEGER v8; // r8
  unsigned __int64 v9; // r10
  ULONGLONG v10; // rdx
  ULONGLONG v11; // r9
  char *v12; // rbx
  unsigned int v13; // edi
  LARGE_INTEGER v14; // rax
  unsigned int v15; // r8d
  LARGE_INTEGER result; // rax
  __int64 *v17; // rbx
  unsigned __int64 v18; // r10
  LARGE_INTEGER *p_SystemTime; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  signed __int32 v22[8]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v23; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER v24; // [rsp+28h] [rbp-20h] BYREF
  __int16 v25[12]; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+70h] [rbp+28h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+78h] [rbp+30h] BYREF
  LARGE_INTEGER v28; // [rsp+80h] [rbp+38h] BYREF
  ULONGLONG pullResult; // [rsp+88h] [rbp+40h] BYREF

  v23 = 0LL;
  v24.QuadPart = 0LL;
  pullResult = 0LL;
  v4 = (*(_BYTE *)(a1 + 2656) & 1) == 0;
  v5 = *(LARGE_INTEGER *)(a1 + 2632);
  *(_OWORD *)v25 = 0LL;
  LocalTime = v5;
  if ( v4 && !ExpRealTimeIsUniversal )
  {
    ExLocalTimeToSystemTime(&LocalTime, &LocalTime);
    v5 = LocalTime;
  }
  v6 = ((__int64 (__fastcall *)(unsigned __int64 *))off_140C01C00)(&v23);
  v7 = RtlULongLongMult(v6 - *(_QWORD *)(a1 + 2640), 0x989680uLL, &pullResult);
  v10 = pullResult % v23;
  v11 = pullResult / v23;
  if ( v7 < 0 )
  {
    v8.QuadPart = v9 / v23;
    v18 = v9 % v23;
    v10 = 10000000 * v18 % v23;
    v11 = 10000000 * v8.QuadPart + 10000000 * v18 / v23;
  }
  v4 = (*(_BYTE *)(a1 + 2656) & 2) == 0;
  SystemTime.QuadPart = v11 + v5.QuadPart;
  if ( v4 )
  {
    p_SystemTime = &SystemTime;
    if ( !ExpRealTimeIsUniversal )
    {
      ExSystemTimeToLocalTime(&SystemTime, &v24);
      p_SystemTime = &v24;
    }
    RtlpTimeToTimeFields(p_SystemTime, v25, v8);
    HalSetRealTimeClock(v25);
    goto LABEL_16;
  }
  if ( (qword_140C31B78 & 4) != 0 || !HalQueryRealTimeClock(v25, v10, v8) )
  {
    goto LABEL_16;
  }
  v28.QuadPart = 0LL;
  v12 = (char *)ExLeapSecondData;
  if ( !ExLeapSecondData || !*(_BYTE *)ExLeapSecondData )
  {
    if ( RtlpTimeFieldsToTimeNoLeapSeconds(v25, &SystemTime) )
    {
      goto LABEL_14;
    }
    goto LABEL_16;
  }
  v13 = *((_DWORD *)ExLeapSecondData + 1);
  _InterlockedOr(v22, 0);
  if ( !RtlpTimeFieldsToTimeNoLeapSeconds(v25, &v28) )
  {
    goto LABEL_16;
  }
  v14 = v28;
  v15 = 0;
  if ( !v13 )
  {
    goto LABEL_13;
  }
  v17 = (__int64 *)(v12 + 8);
  while ( 1 )
  {
    v20 = *v17;
    if ( *v17 >= 0 )
    {
      if ( v14.QuadPart < v20 + 10000000 )
      {
        if ( v14.QuadPart < v20 )
        {
          goto LABEL_13;
        }
        v14.QuadPart = 2 * v14.QuadPart - v20;
      }
      else
      {
        v14.QuadPart += 10000000LL;
      }
      goto LABEL_28;
    }
    v21 = v20 & 0x7FFFFFFFFFFFFFFFLL;
    if ( v14.QuadPart < v21 + 10000000 )
    {
      break;
    }
    v14.QuadPart -= 10000000LL;
LABEL_28:
    ++v15;
    ++v17;
    if ( v15 >= v13 )
    {
      goto LABEL_13;
    }
  }
  if ( v14.QuadPart < v21 )
  {
LABEL_13:
    SystemTime = v14;
LABEL_14:
    if ( !ExpRealTimeIsUniversal )
    {
      ExLocalTimeToSystemTime(&SystemTime, &SystemTime);
    }
  }
LABEL_16:
  result = SystemTime;
  *a2 = SystemTime;
  return result;
}
