/*
 * XREFs of HalpCheckWakeupTimeAndAdjust
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     HalpAcpiPmRegisterWrite
 *     HalpSetWakeAlarm
 *     HalQueryRealTimeClock
 *     RtlpTimeFieldsToTimeNoLeapSeconds
 *     RtlpTimeToTimeFields
 */

char __fastcall HalpCheckWakeupTimeAndAdjust(__int64 a1, __int64 a2, LARGE_INTEGER a3)
{
  signed __int64 v3; // rax
  char *v4; // rbx
  unsigned int v5; // edi
  LARGE_INTEGER v6; // rax
  unsigned int v7; // r8d
  __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  char *v11; // rbx
  unsigned int v12; // edi
  LARGE_INTEGER v13; // r8
  __int64 *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  signed __int32 v20[8]; // [rsp+0h] [rbp-50h] BYREF
  signed __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  __int128 v22; // [rsp+38h] [rbp-18h] BYREF
  __int16 v23; // [rsp+80h] [rbp+30h] BYREF
  LARGE_INTEGER v24; // [rsp+88h] [rbp+38h] BYREF
  LARGE_INTEGER v25; // [rsp+90h] [rbp+40h] BYREF
  signed __int64 v26; // [rsp+98h] [rbp+48h] BYREF

  LOBYTE(v3) = HalpPlatformFlags;
  v24.QuadPart = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( (HalpPlatformFlags & 4) != 0 )
  {
    if ( HIBYTE(HalpWakeupState) )
    {
      LOBYTE(v3) = HalQueryRealTimeClock(&v22, a2, a3);
      if ( (_BYTE)v3 )
      {
        v4 = (char *)ExLeapSecondData;
        v25.QuadPart = 0LL;
        if ( !ExLeapSecondData || !*(_BYTE *)ExLeapSecondData )
        {
          RtlpTimeFieldsToTimeNoLeapSeconds((__int16 *)&v22, &v24);
          goto LABEL_21;
        }
        v5 = *((_DWORD *)ExLeapSecondData + 1);
        _InterlockedOr(v20, 0);
        if ( RtlpTimeFieldsToTimeNoLeapSeconds((__int16 *)&v22, &v25) )
        {
          v6 = v25;
          v7 = 0;
          if ( !v5 )
          {
            goto LABEL_19;
          }
          v8 = (__int64 *)(v4 + 8);
          while ( 1 )
          {
            v9 = *v8;
            if ( *v8 < 0 )
            {
              v10 = v9 & 0x7FFFFFFFFFFFFFFFLL;
              if ( v6.QuadPart < v10 + 10000000 )
              {
                if ( v6.QuadPart < v10 )
                {
LABEL_19:
                  v24 = v6;
                }
                break;
              }
              v6.QuadPart -= 10000000LL;
            }
            else if ( v6.QuadPart < v9 + 10000000 )
            {
              if ( v6.QuadPart < v9 )
              {
                goto LABEL_19;
              }
              v6.QuadPart = 2 * v6.QuadPart - v9;
            }
            else
            {
              v6.QuadPart += 10000000LL;
            }
            ++v7;
            v25 = v6;
            ++v8;
            if ( v7 >= v5 )
            {
              goto LABEL_19;
            }
          }
        }
LABEL_21:
        v11 = (char *)ExLeapSecondData;
        v26 = 0LL;
        if ( !ExLeapSecondData || !*(_BYTE *)ExLeapSecondData )
        {
          RtlpTimeFieldsToTimeNoLeapSeconds((__int16 *)&xmmword_140C608C2, &v21);
          goto LABEL_38;
        }
        v12 = *((_DWORD *)ExLeapSecondData + 1);
        _InterlockedOr(v20, 0);
        if ( !RtlpTimeFieldsToTimeNoLeapSeconds((__int16 *)&xmmword_140C608C2, &v26) )
        {
          goto LABEL_38;
        }
        v3 = v26;
        v13.QuadPart = 0LL;
        if ( v12 )
        {
          v14 = (__int64 *)(v11 + 8);
          do
          {
            v15 = *v14;
            if ( *v14 < 0 )
            {
              v16 = v15 & 0x7FFFFFFFFFFFFFFFLL;
              if ( v3 < v16 + 10000000 )
              {
                if ( v3 < v16 )
                {
                  break;
                }
LABEL_38:
                v3 = v21;
                break;
              }
              v3 -= 10000000LL;
            }
            else if ( v3 < v15 + 10000000 )
            {
              if ( v3 < v15 )
              {
                break;
              }
              v3 = 2 * v3 - v15;
            }
            else
            {
              v3 += 10000000LL;
            }
            v13.QuadPart = v13.LowPart + 1;
            ++v14;
          }
          while ( v13.LowPart < v12 );
        }
        if ( v3 <= (unsigned __int64)(v24.QuadPart + 300000000) )
        {
          v24.QuadPart += 300000000LL;
          RtlpTimeToTimeFields(&v24, &v22, v13);
          xmmword_140C608C2 = v22;
          HalpSetWakeAlarm(v17, (unsigned __int8 *)&v22, v18);
          LOBYTE(v3) = 0;
          v23 = 1024;
          if ( PmRegisters[0] )
          {
            LOBYTE(v3) = HalpAcpiPmRegisterWrite(0, 0, (__int64)&v23, 2u, 0LL);
          }
          if ( byte_140C605F0 )
          {
            LOBYTE(v3) = HalpAcpiPmRegisterWrite(3, 0, (__int64)&v23, 2u, 0LL);
          }
        }
      }
    }
  }
  return v3;
}
