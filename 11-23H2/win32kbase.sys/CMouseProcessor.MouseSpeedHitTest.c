/*
 * XREFs of ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 * Callers:
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 * Callees:
 *     ?GetExecutionEnvironment@CBaseProcessor@@KA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?GetInputSpaceId@Mouse@InputConfig@@SA?AU_LUID@@XZ
 *     ApiSetEditionMouseCaptureHitTest
 *     ApiSetEditionNonDwmSpeedHitTest
 *     ApiSetEditionPostDwmSpeedHitTest
 *     CanHitTestInDwm
 *     DCompHitTest
 *     INPUTDEST_FROM_PWND
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MouseButtonToPointerFlags
 */

__int64 __fastcall CMouseProcessor::MouseSpeedHitTest(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        unsigned int a9,
        unsigned int a10,
        int a11,
        _DWORD *a12,
        __int64 a13)
{
  __int64 v17; // rcx
  int v18; // esi
  _OWORD *v19; // rax
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __int128 v23; // xmm4
  __int128 v24; // xmm5
  __int128 v25; // xmm6
  _OWORD *v27; // rax
  __int128 v28; // xmm1
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int128 v31; // xmm4
  __int128 v32; // xmm5
  __int128 v33; // xmm6
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  _OWORD *v38; // rax
  __int128 v39; // xmm1
  __int128 v40; // xmm2
  __int128 v41; // xmm3
  __int128 v42; // xmm4
  __int128 v43; // xmm5
  __int128 v44; // xmm6
  _QWORD v45[10]; // [rsp+38h] [rbp-C9h] BYREF
  _OWORD v46[8]; // [rsp+88h] [rbp-79h] BYREF

  v18 = 0;
  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 15904) )
  {
    if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v17) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6033);
    }
    v35 = SGDGetUserSessionState(v34);
    ApiSetEditionMouseCaptureHitTest(*(_QWORD *)(v35 + 15904), (__int64)a2, a3);
    *a12 = 1;
    v37 = SGDGetUserSessionState(v36);
    INPUTDEST_FROM_PWND((_DWORD *)a1, *(_QWORD *)(v37 + 15904));
  }
  else
  {
    memset((void *)a1, 0, 0x70uLL);
    memset(v45, 0, sizeof(v45));
    *(_QWORD *)((char *)&v45[2] + 4) = *a2;
    v45[6] = a6;
    LODWORD(v45[5]) = a7;
    v45[4] = a8;
    LODWORD(v45[0]) = 4;
    HIDWORD(v45[1]) = 0;
    HIDWORD(v45[0]) = MouseButtonToPointerFlags(a4);
    LOWORD(v45[1]) = a5;
    if ( CanHitTestInDwm() )
    {
      v45[7] = __PAIR64__(a10, a9);
      v45[8] = InputConfig::Mouse::GetInputSpaceId();
      LODWORD(v45[9]) = a11;
      v19 = DCompHitTest(v46, (__int64)v45, a13);
      v20 = v19[1];
      v21 = v19[2];
      v22 = v19[3];
      v23 = v19[4];
      v24 = v19[5];
      v25 = v19[6];
      *(_OWORD *)a1 = *v19;
      *(_OWORD *)(a1 + 16) = v20;
      *(_OWORD *)(a1 + 32) = v21;
      *(_OWORD *)(a1 + 48) = v22;
      *(_OWORD *)(a1 + 64) = v23;
      *(_OWORD *)(a1 + 80) = v24;
      *(_OWORD *)(a1 + 96) = v25;
      LOBYTE(v18) = *(_DWORD *)a1 != 0;
      *a12 = v18;
      ApiSetEditionPostDwmSpeedHitTest(a1, (__int64)a2, a3, 0LL, a13, (__int64)a12);
    }
    else if ( a10 )
    {
      v38 = INPUTDEST_FROM_PWND(v46, *(_QWORD *)(*((_QWORD *)grpdeskRitInput + 1) + 24LL));
      v39 = v38[1];
      v40 = v38[2];
      v41 = v38[3];
      v42 = v38[4];
      v43 = v38[5];
      v44 = v38[6];
      *(_OWORD *)a1 = *v38;
      *(_OWORD *)(a1 + 16) = v39;
      *(_OWORD *)(a1 + 32) = v40;
      *(_OWORD *)(a1 + 48) = v41;
      *(_OWORD *)(a1 + 64) = v42;
      *(_OWORD *)(a1 + 80) = v43;
      *(_OWORD *)(a1 + 96) = v44;
      *a12 = 0;
    }
    else
    {
      v27 = ApiSetEditionNonDwmSpeedHitTest(v46, (__int64)a2, a3, (__int64)a12);
      v28 = v27[1];
      v29 = v27[2];
      v30 = v27[3];
      v31 = v27[4];
      v32 = v27[5];
      v33 = v27[6];
      *(_OWORD *)a1 = *v27;
      *(_OWORD *)(a1 + 16) = v28;
      *(_OWORD *)(a1 + 32) = v29;
      *(_OWORD *)(a1 + 48) = v30;
      *(_OWORD *)(a1 + 64) = v31;
      *(_OWORD *)(a1 + 80) = v32;
      *(_OWORD *)(a1 + 96) = v33;
    }
  }
  return a1;
}
