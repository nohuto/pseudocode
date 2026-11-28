/*
 * XREFs of HidpRegisterSleepstudyBlockerReasons @ 0x1C000D5B0
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x1C0036200 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000D900 (HidpRegisterSleepstudyBlockerReason.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 *     SleepstudyHelper_GenerateGuid @ 0x1C0014914 (SleepstudyHelper_GenerateGuid.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x1C001C280 (HidpUnregisterSleepstudyBlockerReasons.c)
 *     SleepstudyHelper_GetPdoFriendlyName @ 0x1C0033FE0 (SleepstudyHelper_GetPdoFriendlyName.c)
 */

__int64 __fastcall HidpRegisterSleepstudyBlockerReasons(__int64 a1, __int64 *a2)
{
  int PdoFriendlyName; // eax
  int v5; // edx
  unsigned int v6; // edi
  int v7; // r9d
  __int64 result; // rax
  __int64 v9; // [rsp+28h] [rbp-D8h]
  char v10; // [rsp+30h] [rbp-D0h]
  _QWORD v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v14; // [rsp+70h] [rbp-90h] BYREF
  __int128 v15; // [rsp+80h] [rbp-80h] BYREF
  char v16; // [rsp+90h] [rbp-70h] BYREF

  v11[0] = 0x2000000LL;
  v11[1] = &v16;
  v15 = 0LL;
  v14 = 0LL;
  SleepstudyHelper_GenerateGuid(0LL, a1, &v15);
  PdoFriendlyName = SleepstudyHelper_GetPdoFriendlyName(a1, v11);
  v6 = PdoFriendlyName;
  if ( PdoFriendlyName >= 0 )
  {
    SleepstudyHelper_GenerateGuid(7LL, a1 + 336, &v14);
    v12 = v14;
    v13 = v15;
    LODWORD(result) = HidpRegisterSleepstudyBlockerReason(
                        (unsigned int)&v13,
                        (unsigned int)v11,
                        (unsigned int)&v12,
                        (unsigned int)L"Collection Not Started",
                        (__int64)(a2 + 266));
    v6 = result;
    if ( (int)result >= 0 )
    {
      SleepstudyHelper_GenerateGuid(7LL, a1 + 672, &v14);
      v13 = v14;
      v12 = v15;
      LODWORD(result) = HidpRegisterSleepstudyBlockerReason(
                          (unsigned int)&v12,
                          (unsigned int)v11,
                          (unsigned int)&v13,
                          (unsigned int)L"Hardware IO",
                          (__int64)(a2 + 267));
      v6 = result;
      if ( (int)result >= 0 )
      {
        SleepstudyHelper_GenerateGuid(7LL, a1 + 1008, &v14);
        v13 = v14;
        v12 = v15;
        LODWORD(result) = HidpRegisterSleepstudyBlockerReason(
                            (unsigned int)&v12,
                            (unsigned int)v11,
                            (unsigned int)&v13,
                            (unsigned int)L"Software IO",
                            (__int64)(a2 + 268));
        v6 = result;
        if ( (int)result >= 0 )
        {
          SleepstudyHelper_GenerateGuid(7LL, a1 + 1344, &v14);
          v13 = v14;
          v12 = v15;
          LODWORD(result) = HidpRegisterSleepstudyBlockerReason(
                              (unsigned int)&v12,
                              (unsigned int)v11,
                              (unsigned int)&v13,
                              (unsigned int)L"Internal Error: Po Callback Pending",
                              (__int64)(a2 + 269));
          v6 = result;
          if ( (int)result >= 0 )
          {
            SleepstudyHelper_GenerateGuid(7LL, a1 + 1680, &v14);
            v13 = v14;
            v12 = v15;
            result = HidpRegisterSleepstudyBlockerReason(
                       (unsigned int)&v12,
                       (unsigned int)v11,
                       (unsigned int)&v13,
                       (unsigned int)L"EPM Disabled",
                       (__int64)(a2 + 270));
            v6 = result;
            if ( (int)result >= 0 )
              return result;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_21;
            v7 = 109;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_21;
            v7 = 108;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_21;
          v7 = 107;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_21;
        v7 = 106;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_21;
      v7 = 105;
    }
    v10 = result;
    v9 = *a2;
    goto LABEL_20;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 104;
    v10 = PdoFriendlyName;
    v9 = *a2;
LABEL_20:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_qd(a2[84], v5, 11, v7, (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids, v9, v10);
  }
LABEL_21:
  HidpUnregisterSleepstudyBlockerReasons(a2);
  return v6;
}
