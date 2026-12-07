/*
 * XREFs of ?ProcessMouseInputData@CMouseProcessor@@AEAA?AUtagPOINT@@PEAVMouseInputDataEx@1@U2@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CoalesceInput@Mouse@InputTraceLogging@@SAX_K@Z
 *     ?CollectMousePacketPerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePacketPerf@@@Z
 *     ?CommitMousePosAndMoveCursor@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@UtagPOINT@@AEAU_MousePacketPerf@@@Z
 *     ?ContainsMotionData@MouseInputDataEx@CMouseProcessor@@QEBA_NXZ
 *     ?EvaluateEventForCompositionFrameRateBoost@CCompositionRefreshRateBooster@@QEAAXPEBUCompositionFrameRateBoostCandidateEvent@InputHelper@@@Z
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     RIMLockExclusive
 */

struct tagPOINT __fastcall CMouseProcessor::ProcessMouseInputData(
        LARGE_INTEGER *this,
        struct tagPOINT *a2,
        struct tagPOINT a3,
        struct _MousePacketPerf *a4,
        struct _MOUSE_INPUT_DATA *QuadPart,
        const struct tagUIPI_INFO_INT *a6,
        struct tagUIPI_INFO_INT *a7)
{
  LARGE_INTEGER PerformanceCounter; // rax
  struct _MOUSE_INPUT_DATA *v12; // r12
  bool v13; // zf
  __int64 v14; // rdx
  __m128i v16; // xmm6
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdi
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int128 v34; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v35[46]; // [rsp+48h] [rbp-C0h] BYREF
  struct tagPOINT v36; // [rsp+368h] [rbp+260h] BYREF
  __int64 *v37; // [rsp+378h] [rbp+270h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v37, "ProcessMouseInputData", 0LL);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v12 = QuadPart;
  *(LARGE_INTEGER *)&QuadPart->UnitId = PerformanceCounter;
  v13 = (*(_BYTE *)(*(_QWORD *)&a3 + 2LL) & 0x50) == 0;
  QuadPart = (struct _MOUSE_INPUT_DATA *)this[431].QuadPart;
  if ( v13 && gpKernelSensorThread )
  {
    v34 = 0LL;
    LODWORD(v34) = 1;
    BYTE10(v34) = CMouseProcessor::MouseInputDataEx::ContainsMotionData(*(CMouseProcessor::MouseInputDataEx **)&a3);
    WORD4(v34) = *(_WORD *)(*(_QWORD *)&a3 + 4LL);
    CCompositionRefreshRateBooster::EvaluateEventForCompositionFrameRateBoost(
      (CCompositionRefreshRateBooster *)(v14 + 96),
      (const struct InputHelper::CompositionFrameRateBoostCandidateEvent *)&v34);
  }
  v36 = (struct tagPOINT)a4;
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(*(_QWORD *)&a3, 8)
    || CMouseProcessor::MouseInputDataEx::TestProcessingOption(*(_QWORD *)&a3, 0x8000) )
  {
    CMouseProcessor::QueueMouseEvent(
      (CMouseProcessor *)this,
      *(const struct CMouseProcessor::MouseInputDataEx **)&a3,
      (const struct _SUBPIXELS *)&QuadPart,
      a7,
      0LL);
  }
  else
  {
    if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption(*(_QWORD *)&a3, 4) )
    {
      v36 = *(struct tagPOINT *)(*(_QWORD *)&a3 + 12LL);
      QuadPart = 0LL;
      v16 = *(__m128i *)InputConfig::Mouse::GetUnionRegion(v35);
      v18 = SGDGetUserSessionState(v17) + 14368;
      v20 = SGDGetUserSessionState(v19);
      v21 = LOWORD(v36.x) | ((unsigned __int16)(_mm_cvtsi128_si32(_mm_srli_si128(v16, 8)) - _mm_cvtsi128_si32(v16) - 1) << 16);
      *(_DWORD *)(v18 + 24LL * *(unsigned int *)(v20 + 14364)) = v21;
      v22 = SGDGetUserSessionState(v21) + 14368;
      v24 = 3LL * *(unsigned int *)(SGDGetUserSessionState(v23) + 14364);
      *(_DWORD *)(v22 + 8 * v24 + 4) = LOWORD(v36.y) | ((unsigned __int16)(_mm_cvtsi128_si32(_mm_srli_si128(v16, 12))
                                                                         - _mm_cvtsi128_si32(_mm_srli_si128(v16, 4))
                                                                         - 1) << 16);
      v25 = *(_DWORD *)(*(_QWORD *)&a3 + 48LL);
      v26 = SGDGetUserSessionState(v24) + 14368;
      v28 = *(unsigned int *)(SGDGetUserSessionState(v27) + 14364);
      *(_DWORD *)(v26 + 24 * v28 + 8) = v25;
      v29 = *(unsigned int *)(*(_QWORD *)&a3 + 20LL);
      v30 = SGDGetUserSessionState(v28) + 14368;
      v32 = *(unsigned int *)(SGDGetUserSessionState(v31) + 14364);
      *(_QWORD *)(v30 + 24 * v32 + 16) = v29;
      LODWORD(v30) = ((unsigned __int8)*(_DWORD *)(SGDGetUserSessionState(v32) + 14364) + 1) & 0x3F;
      *(_DWORD *)(SGDGetUserSessionState(v33) + 14364) = v30;
    }
    else
    {
      CMouseProcessor::GetMouseCoord(
        (CMouseProcessor *)this,
        *(const struct CMouseProcessor::MouseInputDataEx **)&a3,
        &v36,
        (struct _SUBPIXELS *)&QuadPart);
    }
    if ( a6
      && !*(_WORD *)(*(_QWORD *)&a3 + 4LL)
      && !*((_WORD *)a6 + 2)
      && ((*(_BYTE *)(*(_QWORD *)&a3 + 2LL) ^ *((_BYTE *)a6 + 2)) & 1) == 0 )
    {
      InputTraceLogging::Mouse::CoalesceInput();
      goto LABEL_7;
    }
    CMouseProcessor::CommitMousePosAndMoveCursor(
      (CMouseProcessor *)this,
      *(struct CMouseProcessor::MouseInputDataEx **)&a3,
      v36,
      (struct _MousePacketPerf *)v12);
    CMouseProcessor::QueueMouseEvent(
      (CMouseProcessor *)this,
      *(const struct CMouseProcessor::MouseInputDataEx **)&a3,
      (const struct _SUBPIXELS *)&QuadPart,
      a7,
      &v36);
    v36 = gptCursorAsync;
  }
  *(LARGE_INTEGER *)&v12->RawButtons = KeQueryPerformanceCounter(0LL);
  RIMLockExclusive((PULONG_PTR)&this[427].QuadPart);
  MousePerfSummary::CollectMousePacketPerfTelemetry(this + 349, (const struct _MousePacketPerf *)v12);
  this[428].QuadPart = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)&this[427].QuadPart, 0);
  KeLeaveCriticalRegion();
LABEL_7:
  *a2 = v36;
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v37);
  return (struct tagPOINT)a2;
}
