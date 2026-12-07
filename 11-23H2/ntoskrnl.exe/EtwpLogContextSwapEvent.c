/*
 * XREFs of EtwpLogContextSwapEvent
 * Callers:
 *     EtwTraceContextSwap
 * Callees:
 *     _guard_dispatch_icall
 *     EtwEventEnabled
 *     EtwpCCSwapTrace
 *     EtwpReleaseTraceBuffer
 *     EtwpReserveTraceBuffer
 *     EtwpReserveWithPebsIndex
 *     EtwpReserveWithPmcCounters
 *     EtwpStackTraceDispatcher
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceLostSystemEvent
 *     EtwpTraceProcessorTrace
 *     HalpTimerGetInternalData
 *     HalpTimerScaleCounter
 *     RtlGetSystemTimePrecise
 */

void __fastcall EtwpLogContextSwapEvent(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  int v4; // r13d
  bool v5; // zf
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // r12d
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  __int64 v16; // r15
  unsigned __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r11
  struct _KPRCB *SystemTimePrecise; // rcx
  unsigned int v22; // r8d
  int v23; // eax
  __int64 InternalData; // rax
  __int64 v25; // rax
  __int64 v26; // r13
  signed __int64 v27; // rdx
  __int64 v28; // rdi
  __int64 v29; // rax
  unsigned __int64 v30; // r10
  signed __int64 v31; // rax
  int v32; // r9d
  unsigned __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  unsigned __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // r13
  signed __int64 v42; // rdx
  __int64 v43; // rdi
  __int64 v44; // rax
  unsigned __int64 v45; // r10
  signed __int64 v46; // rax
  int v47; // r9d
  unsigned __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rcx
  unsigned __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // r8
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  struct _KPRCB *CurrentPrcb; // rax
  _PPM_IDLE_STATES *IdleStates; // rax
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  signed __int32 v66[8]; // [rsp+0h] [rbp-A8h] BYREF
  struct _KPRCB *v67[2]; // [rsp+30h] [rbp-78h] BYREF
  struct _KPRCB *v68; // [rsp+40h] [rbp-68h] BYREF
  __int128 v69; // [rsp+48h] [rbp-60h] BYREF
  __int64 v70; // [rsp+58h] [rbp-50h]
  int v71; // [rsp+B0h] [rbp+8h]
  __int64 v72; // [rsp+B8h] [rbp+10h]
  unsigned int v74; // [rsp+C8h] [rbp+20h]

  v72 = a2;
  v3 = *(_DWORD *)(a1 + 4248);
  v4 = 0;
  v67[0] = 0LL;
  v5 = !_BitScanForward((unsigned int *)&v6, v3);
  v71 = 0;
  v69 = 0LL;
  v74 = v6;
  v7 = a3;
  v8 = a2;
  v70 = 0LL;
  if ( !v5 )
  {
    while ( 1 )
    {
      v3 &= v3 - 1;
      v10 = 32LL * (unsigned int)v6 + a1 + 4284;
      if ( v10 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 4) != 0
          && (unsigned int)*(unsigned __int8 *)(a1 + 2 * v6 + 4232) < *(_DWORD *)(a1 + 16) )
        {
          _mm_lfence();
          v11 = *(_QWORD *)(*(_QWORD *)(a1 + 456) + 8LL * *(unsigned __int8 *)(a1 + 2 * v6 + 4232));
          if ( (v11 & 1) == 0 )
          {
            break;
          }
        }
      }
LABEL_4:
      v5 = !_BitScanForward((unsigned int *)&v6, v3);
      v74 = v6;
      if ( v5 )
      {
        return;
      }
    }
    v12 = 32LL * v74 + a1 + 4284;
    if ( v12 && (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
    {
      v13 = 1 << *(_DWORD *)(v11 + 200);
      v14 = *(_QWORD *)(*(_QWORD *)(a1 + 456) + 8LL * *(unsigned __int8 *)(a1 + 2 * v6 + 4232));
      if ( (~v4 & v13) == 0 )
      {
        goto LABEL_21;
      }
      v15 = *(_QWORD *)(v11 + 24);
      if ( v15 > 3 )
      {
        goto LABEL_117;
      }
      if ( (_DWORD)v15 != 1 )
      {
        if ( (_DWORD)v15 )
        {
          v23 = v15 - 2;
          if ( v23 )
          {
            if ( v23 != 1 )
            {
LABEL_117:
              __fastfail(0x3Du);
            }
            SystemTimePrecise = (struct _KPRCB *)__rdtsc();
          }
          else
          {
            v68 = 0LL;
            ((void (__fastcall *)(struct _KPRCB **, __int64, __int64))off_140C01DF0[0])(&v68, a2, 10000000LL);
            SystemTimePrecise = v68;
          }
        }
        else
        {
          SystemTimePrecise = (struct _KPRCB *)RtlGetSystemTimePrecise();
        }
        goto LABEL_20;
      }
      v16 = HalpPerformanceCounter;
      if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
      {
        v17 = 10000000LL;
        if ( HalpTimerReferencePage )
        {
          if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 0x10000) != 0 )
          {
            v18 = *(_QWORD *)(HalpPerformanceCounter + 72)
                + *(_DWORD *)(HalpPerformanceCounter + 80) * KeGetPcr()->Prcb.Number;
          }
          else
          {
            v18 = *(_QWORD *)(HalpPerformanceCounter + 72);
          }
          v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(HalpPerformanceCounter + 112))(
                  v18,
                  a2,
                  10000000LL);
          v20 = 10000000LL;
          SystemTimePrecise = (struct _KPRCB *)(SharedUserData.QpcBias
                                              + (((unsigned __int64)v19
                                                * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64));
LABEL_18:
          if ( v16 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
          {
            v54 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
            if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) == 5 )
            {
              v54 = v20;
            }
            SystemTimePrecise = (struct _KPRCB *)HalpTimerScaleCounter((unsigned __int64)SystemTimePrecise, v17, v54);
          }
          v7 = a3;
          v8 = v72;
LABEL_20:
          v22 = *(_DWORD *)(v11 + 200);
          v67[0] = SystemTimePrecise;
          EtwpCCSwapTrace(v8, v7, v22, v67);
          v4 |= v13;
          v71 = v4;
LABEL_21:
          if ( !v7 )
          {
            goto LABEL_25;
          }
          if ( (*(_DWORD *)(v11 + 816) & 0x80u) != 0 && (*(_BYTE *)(*(_QWORD *)(v14 + 1000) + 164LL) & 0x10) != 0 )
          {
            EtwpStackTraceDispatcher((unsigned int *)v14, (_SLIST_ENTRY **)v67, (struct _KTHREAD *)v7, 0x405A04u);
          }
          if ( (*(_DWORD *)(v11 + 816) & 0x8000) != 0 )
          {
            a2 = 0LL;
            if ( *(_DWORD *)(*(_QWORD *)(v14 + 1024) + 8LL) )
            {
              while ( 1 )
              {
                v64 = *(_QWORD *)(v14 + 1024);
                if ( *(_WORD *)(v64 + 2 * a2 + 12) == 1316 )
                {
                  break;
                }
                a2 = (unsigned int)(a2 + 1);
                if ( (unsigned int)a2 >= *(_DWORD *)(v64 + 8) )
                {
                  goto LABEL_24;
                }
              }
              EtwpTraceLastBranchRecord((int *)v14, v67, (struct _KTHREAD *)v7, 4217348);
            }
          }
LABEL_24:
          if ( (*(_DWORD *)(v11 + 816) & 0x4000000) != 0 && (a2 = 0LL, *(_DWORD *)(*(_QWORD *)(v14 + 1032) + 24LL)) )
          {
            while ( 1 )
            {
              v65 = *(_QWORD *)(v14 + 1032);
              if ( *(_WORD *)(v65 + 2 * a2 + 28) == 1316 )
              {
                break;
              }
              a2 = (unsigned int)(a2 + 1);
              if ( (unsigned int)a2 >= *(_DWORD *)(v65 + 24) )
              {
                goto LABEL_25;
              }
            }
            EtwpTraceProcessorTrace(v14, v67, (struct _KTHREAD *)v7, 4217348);
            v8 = v72;
          }
          else
          {
LABEL_25:
            v8 = v72;
          }
          goto LABEL_4;
        }
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          InternalData = HalpTimerGetInternalData(HalpPerformanceCounter);
          v25 = (*(__int64 (__fastcall **)(__int64))(v16 + 112))(InternalData);
          v26 = *(_QWORD *)(v16 + 208);
          v27 = v25;
        }
        else
        {
          do
          {
            v26 = *(_QWORD *)(v16 + 208);
            do
            {
              v28 = *(_QWORD *)(v16 + 200);
              v29 = HalpTimerGetInternalData(v16);
              v30 = (*(__int64 (__fastcall **)(__int64))(v16 + 112))(v29);
              _InterlockedOr(v66, 0);
              v31 = *(_QWORD *)(v16 + 200);
            }
            while ( v28 != v31 );
          }
          while ( v26 != *(_QWORD *)(v16 + 208) );
          v32 = *(_DWORD *)(v16 + 220);
          v33 = v28 ^ v30;
          if ( _bittest64((const __int64 *)&v33, (unsigned __int8)(v32 - 1)) )
          {
            if ( v32 == 64 )
            {
              v34 = -1LL;
            }
            else
            {
              v34 = (1LL << v32) - 1;
            }
            v35 = 0LL;
            if ( v32 != 64 )
            {
              v35 = 1LL << v32;
            }
            v36 = v28 & v34;
            v27 = v30 | v28 ^ v36;
            if ( v30 < v36 )
            {
              v27 += v35;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 200), v27, v31);
            v14 = v11;
          }
          else
          {
            if ( v32 == 64 )
            {
              v37 = -1LL;
            }
            else
            {
              v37 = (1LL << v32) - 1;
            }
            v38 = v28 & ~v37;
            v14 = v11;
            v27 = v30 | v38;
          }
        }
        SystemTimePrecise = (struct _KPRCB *)HalpTimerScaleCounter(v27 + v26, *(_QWORD *)(v16 + 192), 10000000LL);
      }
      else
      {
        v17 = *(_QWORD *)(HalpPerformanceCounter + 192);
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          v39 = HalpTimerGetInternalData(HalpPerformanceCounter);
          v40 = (*(__int64 (__fastcall **)(__int64))(v16 + 112))(v39);
          v41 = *(_QWORD *)(v16 + 208);
          v42 = v40;
        }
        else
        {
          do
          {
            v41 = *(_QWORD *)(v16 + 208);
            do
            {
              v43 = *(_QWORD *)(v16 + 200);
              v44 = HalpTimerGetInternalData(v16);
              v45 = (*(__int64 (__fastcall **)(__int64))(v16 + 112))(v44);
              _InterlockedOr(v66, 0);
              v46 = *(_QWORD *)(v16 + 200);
            }
            while ( v43 != v46 );
          }
          while ( v41 != *(_QWORD *)(v16 + 208) );
          v47 = *(_DWORD *)(v16 + 220);
          v48 = v43 ^ v45;
          if ( _bittest64((const __int64 *)&v48, (unsigned __int8)(v47 - 1)) )
          {
            if ( v47 == 64 )
            {
              v49 = -1LL;
            }
            else
            {
              v49 = (1LL << v47) - 1;
            }
            v50 = 0LL;
            if ( v47 != 64 )
            {
              v50 = 1LL << v47;
            }
            v51 = v43 & v49;
            v42 = v45 | v43 ^ v51;
            if ( v45 < v51 )
            {
              v42 += v50;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 200), v42, v46);
            v14 = v11;
          }
          else
          {
            if ( v47 == 64 )
            {
              v52 = -1LL;
            }
            else
            {
              v52 = (1LL << v47) - 1;
            }
            v53 = v43 & ~v52;
            v14 = v11;
            v42 = v45 | v53;
          }
        }
        SystemTimePrecise = (struct _KPRCB *)(v42 + v41);
        v20 = 10000000LL;
      }
      v4 = v71;
      goto LABEL_18;
    }
    v55 = *(_DWORD *)(v11 + 816);
    v14 = *(_QWORD *)(*(_QWORD *)(a1 + 456) + 8LL * *(unsigned __int8 *)(a1 + 2 * v6 + 4232));
    if ( (v55 & 0xC00) == 0 )
    {
      goto LABEL_83;
    }
    if ( (v55 & 0x400) != 0 )
    {
      v56 = EtwpReserveWithPebsIndex(v11, 1316, 24, (int)&v69, v67, 4217348);
      goto LABEL_85;
    }
    if ( (v55 & 0x800) != 0 && (v57 = 0LL, *(_DWORD *)(*(_QWORD *)(v11 + 1016) + 8LL)) )
    {
      while ( 1 )
      {
        v58 = *(_QWORD *)(v11 + 1016);
        if ( *(_WORD *)(v58 + 2 * v57 + 12) == 1316 )
        {
          break;
        }
        v57 = (unsigned int)(v57 + 1);
        if ( (unsigned int)v57 >= *(_DWORD *)(v58 + 8) )
        {
          goto LABEL_83;
        }
      }
      v56 = EtwpReserveWithPmcCounters(v11, 1316, 24, (int)&v69, v67, 4217348);
    }
    else
    {
LABEL_83:
      v59 = EtwpReserveTraceBuffer(v11, 40, (unsigned int)&v69, (unsigned int)v67, 4217348);
      if ( !v59 )
      {
LABEL_114:
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
        {
          EtwpTraceLostSystemEvent(1316, (unsigned __int16 *)(v11 + 136), 23044, -1073741801);
        }
        goto LABEL_4;
      }
      v56 = v59 + 16;
      *(struct _KPRCB **)(v59 + 8) = v67[0];
      *(_DWORD *)v59 = -1072627708;
      *(_DWORD *)(v59 + 4) = 86245416;
    }
LABEL_85:
    if ( v56 )
    {
      *(_OWORD *)v56 = 0LL;
      *(_QWORD *)(v56 + 16) = 0LL;
      if ( v8 )
      {
        *(_DWORD *)(v56 + 4) = *(_DWORD *)(v8 + 1232);
        *(_BYTE *)(v56 + 9) = *(_BYTE *)(v8 + 195);
        *(_BYTE *)(v56 + 12) = *(_BYTE *)(v8 + 643);
        *(_BYTE *)(v56 + 13) ^= (*(_BYTE *)(v56 + 13) ^ *(_BYTE *)(v8 + 391)) & 1;
        *(_BYTE *)(v56 + 14) = *(_BYTE *)(v8 + 388);
        *(_BYTE *)(v56 + 15) = *(_BYTE *)(v8 + 588);
        *(_BYTE *)(v56 + 13) ^= (*(_BYTE *)(v56 + 13) ^ (2 * *(_BYTE *)(v8 + 512))) & 0xE;
        *(_DWORD *)(v56 + 20) = (*(_QWORD *)(v8 + 32) - *(_QWORD *)(v8 + 72)) >> 10;
        CurrentPrcb = KeGetCurrentPrcb();
        if ( (_KTHREAD *)v8 == CurrentPrcb->IdleThread )
        {
          IdleStates = CurrentPrcb->PowerState.IdleStates;
          if ( IdleStates )
          {
            *(_BYTE *)(v56 + 10) = IdleStates->ActualState;
          }
        }
        else
        {
          v62 = *(_QWORD *)(v8 + 104);
          if ( v62 )
          {
            v63 = v62 + CurrentPrcb->ScbOffset;
            while ( 1 )
            {
              LODWORD(v62) = *(_DWORD *)(v63 + 116);
              if ( (unsigned int)v62 > 0xFF )
              {
                break;
              }
              if ( !(_BYTE)v62 )
              {
                v63 = *(_QWORD *)(v63 + 408);
                if ( v63 )
                {
                  continue;
                }
              }
              goto LABEL_98;
            }
            LOBYTE(v62) = -1;
          }
LABEL_98:
          *(_BYTE *)(v56 + 10) = v62;
        }
      }
      if ( v7 )
      {
        *(_DWORD *)v56 = *(_DWORD *)(v7 + 1232);
        *(_BYTE *)(v56 + 8) = *(_BYTE *)(v7 + 195);
        *(_BYTE *)(v56 + 11) = *(_BYTE *)(v7 + 564);
        *(_BYTE *)(v56 + 13) ^= (*(_BYTE *)(v56 + 13) ^ (16 * *(_BYTE *)(v7 + 512))) & 0x70;
        *(_DWORD *)(v56 + 16) = SharedUserData.TickCount.LowPart - *(_DWORD *)(v7 + 436);
      }
      EtwpReleaseTraceBuffer((signed __int64 *)&v69);
      goto LABEL_21;
    }
    goto LABEL_114;
  }
}
