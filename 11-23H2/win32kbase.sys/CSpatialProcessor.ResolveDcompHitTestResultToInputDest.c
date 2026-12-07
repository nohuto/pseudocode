/*
 * XREFs of ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 * Callers:
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionUpdateInputTransformFromHitTest
 *     HMValidateHandleNoSecure
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

CInputDest *__fastcall CSpatialProcessor::ResolveDcompHitTestResultToInputDest(
        CInputDest *a1,
        _QWORD *a2,
        int a3,
        __int64 a4)
{
  void *v4; // r12
  __int64 v5; // r14
  char v9; // bl
  __int64 v10; // rax
  char v11; // dl
  __int64 v12; // rdx
  int v13; // r9d
  int v14; // r10d
  bool v16; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  char v19; // dl
  char v20; // dl
  char v21; // dl
  __int64 v22; // rax
  char v23; // dl
  char v24; // dl
  char v25; // dl
  __int64 v26; // [rsp+48h] [rbp-B8h]
  _QWORD v27[15]; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v28[7]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = (void *)a2[1];
  v5 = 0LL;
  v27[0] = a4;
  if ( a3 == 6 || !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 134);
  }
  memset(v28, 0, sizeof(v28));
  if ( v4 )
  {
    v16 = CSpatialProcessor::ResolveInputSinkToINPUTDEST(v4, a3, (struct tagINPUTDEST *)v28);
    v9 = 1;
    if ( v16 )
    {
      if ( (v28[0] & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 178);
      }
      if ( qword_1C028E4D8 && (unsigned int)qword_1C028E4D8(*(_QWORD *)&v28[5], v17, v18, 0LL) )
      {
        if ( HIDWORD(v28[5]) != 2 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 189);
        }
        v22 = HMValidateHandleNoSecure(*a2, 1);
        v5 = v22;
        if ( v22 && *(char *)(*(_QWORD *)(v22 + 40) + 19LL) >= 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v23 = 0;
          }
          if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v23,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gBaseLog,
              4u,
              2u,
              0x10u,
              (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
              *(_QWORD *)&v28[5]);
          }
        }
        else
        {
          memset(&v27[1], 0, 0x70uLL);
          v28[0] = *(_OWORD *)&v27[1];
          v28[2] = *(_OWORD *)&v27[5];
          v28[1] = *(_OWORD *)&v27[3];
          v28[4] = *(_OWORD *)&v27[9];
          v28[3] = *(_OWORD *)&v27[7];
          v28[6] = *(_OWORD *)&v27[13];
          v28[5] = *(_OWORD *)&v27[11];
          v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v24,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gBaseLog,
              3u,
              2u,
              0xFu,
              (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
              v5);
          }
        }
      }
      if ( !LODWORD(v28[0]) )
      {
LABEL_78:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v25 = 0;
        }
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v25,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            2u,
            0x12u,
            (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
            v4);
        }
LABEL_43:
        if ( !LODWORD(v28[0]) )
        {
          goto LABEL_19;
        }
        goto LABEL_13;
      }
      if ( (v28[0] & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 212);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v19 = 0;
      }
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v19,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          2u,
          0x11u,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
          v4,
          *(_QWORD *)&v28[5]);
      }
      ApiSetEditionUpdateInputTransformFromHitTest(
        (__int64)v28,
        v5,
        (__int64)v4,
        -(v28[1] & 1),
        (__int64)(a2 + 2),
        (__int64)v27);
    }
    if ( LODWORD(v28[0]) )
    {
LABEL_13:
      v12 = a2[11];
      v13 = *((_DWORD *)a2 + 24);
      v14 = *((_DWORD *)a2 + 25);
      *(_QWORD *)&v28[6] = v12;
      DWORD2(v28[6]) = v13;
      DWORD1(v28[0]) = v14;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v26) = v13;
        WPP_RECORDER_AND_TRACE_SF_qdd(
          WPP_GLOBAL_Control->Logger,
          v9,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          2u,
          0x13u,
          (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
          v12,
          v26,
          v14);
      }
      goto LABEL_19;
    }
    goto LABEL_78;
  }
  if ( !*a2 )
  {
    v9 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v20 = 0;
    }
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        2u,
        0xEu,
        (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids);
    }
    goto LABEL_43;
  }
  v9 = 1;
  v10 = HMValidateHandleNoSecure(*a2, 1);
  if ( v10 )
  {
    LODWORD(v28[0]) |= 4u;
    DWORD2(v28[5]) |= 1u;
    HIDWORD(v28[5]) = 2;
    *(_QWORD *)&v28[5] = v10;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v11,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        2u,
        0xCu,
        (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
        *a2);
    }
  }
  if ( LODWORD(v28[0]) )
  {
    goto LABEL_13;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v21 = 0;
  }
  if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v21,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      2u,
      2u,
      0xDu,
      (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
      *a2);
    goto LABEL_43;
  }
LABEL_19:
  CInputDest::CInputDest(a1, (const struct tagINPUTDEST *)v28);
  return a1;
}
