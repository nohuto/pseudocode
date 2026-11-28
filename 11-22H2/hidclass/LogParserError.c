/*
 * XREFs of LogParserError @ 0x1C0039B90
 * Callers:
 *     HidpFdoStartDevice @ 0x1C0032D18 (HidpFdoStartDevice.c)
 * Callees:
 *     TraceLoggingParserError @ 0x1C001C9B0 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C001CA8C (TraceLoggingParserErrorWithParam.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001CD80 (WPP_RECORDER_SF_qD_ea_1C001CD80.c)
 *     WPP_RECORDER_SF_qdD @ 0x1C001CEAC (WPP_RECORDER_SF_qdD.c)
 *     WPP_RECORDER_SF_qDddddd @ 0x1C001CFA8 (WPP_RECORDER_SF_qDddddd.c)
 */

void __fastcall LogParserError(__int64 a1, int a2, int a3, int a4)
{
  int v5; // ecx
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax

  v5 = *(_DWORD *)(a1 + 188);
  v6 = *(_DWORD *)(a1 + 192);
  if ( v6 <= 0x10 )
  {
    if ( v6 == 16 )
    {
LABEL_42:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qD(
          WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
          a2,
          3,
          54,
          (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
          *(_QWORD *)a1,
          v5);
      goto LABEL_89;
    }
    if ( v6 <= 6 )
    {
      if ( v6 == 6 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qD(
            WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
            a2,
            3,
            58,
            (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
            *(_QWORD *)a1,
            v5);
        goto LABEL_89;
      }
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              if ( v10 != 1 )
                return;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_qD(
                  WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
                  a2,
                  3,
                  57,
                  (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
                  *(_QWORD *)a1,
                  v5);
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_qD(
                WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
                a2,
                3,
                56,
                (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
                *(_QWORD *)a1,
                v5);
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qD(
              WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
              a2,
              3,
              55,
              (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
              *(_QWORD *)a1,
              v5);
          }
          goto LABEL_89;
        }
      }
      goto LABEL_42;
    }
    v11 = v6 - 7;
    if ( !v11 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qD(
          WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
          a2,
          3,
          59,
          (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
          *(_QWORD *)a1,
          v5);
      goto LABEL_89;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qD(
          WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
          a2,
          3,
          60,
          (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
          *(_QWORD *)a1,
          v5);
      goto LABEL_89;
    }
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qD(
            WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
            a2,
            3,
            62,
            (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
            *(_QWORD *)a1,
            v5);
        goto LABEL_89;
      }
      if ( v14 != 1 )
        return;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdD(v5, a2, a3, 63);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDddddd(v5, a2, a3, a4);
    }
LABEL_35:
    TraceLoggingParserErrorWithParam();
    return;
  }
  if ( v6 <= 0x1A )
  {
    if ( v6 == 26 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qD(
          WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
          a2,
          3,
          69,
          (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
          *(_QWORD *)a1,
          v5);
      goto LABEL_89;
    }
    v15 = v6 - 18;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qD(
              WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
              a2,
              3,
              66,
              (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
              *(_QWORD *)a1,
              v5);
          goto LABEL_89;
        }
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 != 1 )
            return;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qdD(v5, a2, a3, 68);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qdD(v5, a2, a3, 67);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qdD(v5, a2, a3, 65);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdD(v5, a2, a3, 64);
    }
    goto LABEL_35;
  }
  v19 = v6 - 27;
  if ( !v19 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qD(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        a2,
        3,
        70,
        (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
        *(_QWORD *)a1,
        v5);
    goto LABEL_89;
  }
  v20 = v19 - 5;
  if ( !v20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qD(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        a2,
        3,
        71,
        (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
        *(_QWORD *)a1,
        v5);
    goto LABEL_89;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdD(v5, a2, a3, 72);
    goto LABEL_35;
  }
  v22 = v21 - 1;
  if ( v22 )
  {
    if ( v22 != 30 )
      return;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qD(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        a2,
        3,
        74,
        (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
        *(_QWORD *)a1,
        v5);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
      a2,
      3,
      73,
      (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
      *(_QWORD *)a1,
      v5);
  }
LABEL_89:
  TraceLoggingParserError();
}
