/*
 * XREFs of ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CacheInertia@CPTPProcessor@@AEAAXXZ
 *     ?CancelInertiaTimer@CPTPProcessor@@AEAAXXZ
 *     ?CopyPointersIntoFrame@CPTPProcessor@@AEAAXPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 *     ?CreateGestureCache@CPTPProcessor@@AEAAPEAUCPointerInputFrame@@IPEBUPTPEnginePointerNode@@_N@Z
 *     ?EndInertia@CPTPProcessor@@AEAAXXZ
 *     ?EvaluateEventForCompositionFrameRateBoost@CCompositionRefreshRateBooster@@QEAAXPEBUCompositionFrameRateBoostCandidateEvent@InputHelper@@@Z
 *     ?GestureOutput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUPTPEngineOutput@@_N@Z
 *     ?HandlePTPTimer@CHidInput@@QEAAX_NKPEAX@Z
 *     ?MouseOutput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@_KPEBUPTPEngineOutput@@@Z
 *     ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 *     ?QueuePTPMouseEvent@CPTPProcessor@@AEAA_NUtagPOINT@@K_K11HPEBUtagUIPI_INFO_INT@@@Z
 *     ?SendPTPInertiaEndToContainer@CPTPProcessor@@AEAAXPEBUPTPEngineOutput@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionInternalSetCursorPos
 *     HMValidateHandleNoSecure
 *     InitiatePTPMouseProcessing
 *     IsMouseInterceptEnabled
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CPTPProcessor::OnEngineOutput(CPTPProcessor *this, const struct PTPEngineOutput *a2)
{
  __int64 v4; // rsi
  int v5; // ecx
  void (*v6)(void); // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  void *v9; // r9
  int v10; // r8d
  char v11; // dl
  __int64 v12; // rcx
  __int64 v13; // r8
  char v14; // si
  unsigned int v15; // edx
  _DWORD *v16; // rcx
  CPTPProcessor *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  struct CPointerInputFrame *GestureCache; // rbp
  __int64 v22; // rcx
  __int64 v23; // rax
  LARGE_INTEGER PerformanceCounter; // rbp
  _QWORD *v25; // r8
  unsigned __int64 QuadPart; // r9
  int *v27; // rdx
  int v28; // eax
  _QWORD *v29; // rcx
  int v30; // ecx
  __int64 v31; // rcx
  int v32; // eax
  int v33; // ecx
  int v34; // ecx
  _OWORD v35[4]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v36; // [rsp+80h] [rbp-38h]

  v4 = HMValidateHandleNoSecure(*((_QWORD *)this + 45), 19);
  if ( !v4 )
  {
    return;
  }
  switch ( *(_DWORD *)a2 )
  {
    case 0:
      v32 = *((_DWORD *)this + 55);
      if ( (v32 & 1) != 0 || (v32 & 2) == 0 )
      {
        v33 = *((_DWORD *)a2 + 1);
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( v34 )
          {
            if ( (unsigned int)(v34 - 1) <= 1 )
            {
              CPTPProcessor::EndInertia((CPTPProcessor *)((char *)this - 176));
            }
          }
          else
          {
            CPTPProcessor::CancelInertiaTimer((void **)this - 22);
          }
        }
        else
        {
          CPTPProcessor::CacheInertia((CPTPProcessor *)((char *)this - 176));
        }
      }
      else
      {
        CPTPProcessor::SendPTPInertiaEndToContainer((CPTPProcessor *)((char *)this - 176), a2);
      }
      break;
    case 1:
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      InputTraceLogging::PTP::MouseOutput(
        *((const struct CPointerInputFrame **)this + 46),
        PerformanceCounter.QuadPart,
        a2);
      v25 = (_QWORD *)*((_QWORD *)this + 46);
      if ( v25 )
      {
        QuadPart = v25[27];
      }
      else
      {
        QuadPart = PerformanceCounter.QuadPart;
      }
      v27 = (int *)((char *)this + 376);
      v28 = *((_DWORD *)this + 95);
      *(_QWORD *)&v35[0] = *(_QWORD *)(*(_QWORD *)(v4 + 472) + 944LL);
      DWORD2(v35[0]) = v28;
      if ( !v25 || *v27 )
      {
        *((_OWORD *)this + 141) = 0LL;
        v36 = 0LL;
        *((_OWORD *)this + 142) = 0LL;
        *((_OWORD *)this + 143) = 0LL;
        *((_QWORD *)this + 288) = v36;
      }
      else
      {
        *((_QWORD *)this + 284) = v25[10];
        *((_QWORD *)this + 282) = v25[9];
        v29 = *(_QWORD **)(v25[32] + 16LL);
        if ( v29 )
        {
          *((_QWORD *)this + 287) = v29[285];
          *((_QWORD *)this + 288) = v29[287];
          *((_QWORD *)this + 283) = v29[284];
        }
      }
      v30 = *((_DWORD *)a2 + 1);
      if ( v30 == 5 )
      {
        ApiSetEditionInternalSetCursorPos(*((_DWORD *)a2 + 2), *((_DWORD *)a2 + 3), 2u);
      }
      else if ( CPTPProcessor::QueuePTPMouseEvent(
                  (LARGE_INTEGER *)this - 22,
                  *(struct tagPOINT *)((char *)a2 + 8),
                  1 << v30,
                  PerformanceCounter.QuadPart,
                  (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                  QuadPart,
                  *v27,
                  (const struct tagUIPI_INFO_INT *)v35) )
      {
        if ( *((_QWORD *)this + 46) )
        {
          *((_BYTE *)this + 2212) = 1;
        }
        else
        {
          InitiatePTPMouseProcessing(v31);
        }
      }
      break;
    case 2:
      v12 = (unsigned int)(*((_DWORD *)a2 + 1) - 2);
      if ( *((_DWORD *)a2 + 1) == 2 )
      {
        *((_BYTE *)this + 2213) = 0;
        if ( !IsMouseInterceptEnabled(v12) )
        {
          GestureCache = CPTPProcessor::CreateGestureCache(
                           (CPTPProcessor *)((char *)this - 176),
                           v20,
                           (const struct PTPEngineOutput *)((char *)a2 + 20),
                           *((_DWORD *)a2 + 2) != 0);
          if ( GestureCache )
          {
            if ( (*((_DWORD *)this + 89) & 4) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 550);
            }
            *((_DWORD *)this + 89) &= ~4u;
            CInputDest::SetEmpty((CPTPProcessor *)((char *)this + 232));
            *((_BYTE *)this + 2213) = 1;
            InputTraceLogging::PTP::GestureOutput(GestureCache, a2);
            v23 = SGDGetUserSessionState(v22);
            CTouchProcessor::ProcessTouchpadInput(
              *(PERESOURCE **)(v23 + 3424),
              GestureCache,
              *((_DWORD *)this + 94),
              *((_DWORD *)this + 95));
          }
        }
      }
      else if ( *((_DWORD *)a2 + 1) == 3 && *((_BYTE *)this + 2213) )
      {
        InputTraceLogging::PTP::GestureOutput(*((const struct CPointerInputFrame **)this + 46), a2);
        v13 = *((unsigned int *)a2 + 4);
        v14 = 1;
        v15 = 0;
        if ( (_DWORD)v13 )
        {
          v16 = (_DWORD *)((char *)a2 + 32);
          while ( (*v16 & 4) == 0 )
          {
            ++v15;
            v16 += 24;
            if ( v15 >= (unsigned int)v13 )
            {
              goto LABEL_32;
            }
          }
          v14 = 0;
        }
LABEL_32:
        v17 = (CPTPProcessor *)*((_QWORD *)this + 46);
        *((_DWORD *)v17 + 57) ^= (*((_DWORD *)v17 + 57) ^ (*((_DWORD *)a2 + 2) << 8)) & 0x100;
        CPTPProcessor::CopyPointersIntoFrame(
          v17,
          *((struct CPointerInputFrame **)this + 46),
          v13,
          (const struct PTPEngineOutput *)((char *)a2 + 20),
          0);
        v19 = SGDGetUserSessionState(v18);
        CTouchProcessor::ProcessTouchpadInput(
          *(PERESOURCE **)(v19 + 3424),
          *((struct CPointerInputFrame **)this + 46),
          *((_DWORD *)this + 94),
          *((_DWORD *)this + 95));
        *((_QWORD *)this + 46) = 0LL;
        if ( v14 )
        {
          *((_BYTE *)this + 2213) = 0;
          *((_DWORD *)this + 89) &= ~4u;
          CInputDest::SetEmpty((CPTPProcessor *)((char *)this + 232));
        }
      }
      break;
    case 3:
      v7 = *((unsigned int *)a2 + 1);
      if ( (_DWORD)v7 )
      {
        if ( (_DWORD)v7 != 1 )
        {
          break;
        }
        v8 = SGDGetUserSessionState(v7);
        v9 = 0LL;
        v10 = 0;
        v11 = 1;
      }
      else
      {
        v8 = SGDGetUserSessionState(v7);
        v9 = (void *)*((_QWORD *)this + 45);
        v11 = 0;
        v10 = *((_DWORD *)a2 + 2);
      }
      CHidInput::HandlePTPTimer(*(CHidInput **)(v8 + 16840), v11, v10, v9);
      break;
    default:
      if ( *(_DWORD *)a2 == 4 && !IsMouseInterceptEnabled((unsigned int)(*(_DWORD *)a2 - 3)) )
      {
        v5 = *((_DWORD *)a2 + 1);
        if ( v5 )
        {
          if ( v5 == 1 && qword_1C028ECF0 && (int)qword_1C028ECF0() >= 0 )
          {
            v6 = (void (*)(void))qword_1C028ECF8;
            goto LABEL_13;
          }
        }
        else if ( qword_1C028ECE0 && (int)qword_1C028ECE0() >= 0 )
        {
          v6 = (void (*)(void))qword_1C028ECE8;
LABEL_13:
          if ( v6 )
          {
            v6();
          }
        }
      }
      break;
  }
  if ( ((*(_DWORD *)a2 - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( gpKernelSensorThread )
    {
      v35[0] = 0LL;
      LODWORD(v35[0]) = 2;
      CCompositionRefreshRateBooster::EvaluateEventForCompositionFrameRateBoost(
        (CKernelSensorThread *)((char *)gpKernelSensorThread + 96),
        (const struct InputHelper::CompositionFrameRateBoostCandidateEvent *)v35);
    }
  }
}
