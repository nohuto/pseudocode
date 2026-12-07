/*
 * XREFs of ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 * Callers:
 *     ?HampDepGroupProcessActionForActivity@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_DEPENDENCY_ACTION@@@Z
 *     ?HamSrvStartActivityAsync@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KW4_HAM_ACTIVITY_START_TYPE@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?HampActBeginStateChange@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STATE@@@Z
 *     ?HampActCanBeStarted@@YA?AW4_HAM_ACTIVITY_START_DENY_REASON@@PEAU_HAM_ACTIVITY@@@Z
 *     ?HampActCompareForMaxCommit@@YAJPEAU_HAM_ACTIVITY@@0K@Z
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampRmContextAcquireResourceSet@@YAJPEAVHAM_ACTIVITY_RM_CONTEXT@@_K@Z
 *     ?HampSystemJobIoAttributionStart@@YAJPEAX@Z
 *     ?HampSystemJobIoAttributionStop@@YAXPEAX@Z
 *     ?HampUtilQueryHostHistoricCommitUse@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     CempLockAcquireExclusive
 */

__int64 __fastcall HampActStartAsync(__int64 a1, int a2, __int64 a3, unsigned __int64 *a4)
{
  int v7; // r12d
  int v8; // eax
  unsigned __int64 v9; // rcx
  LARGE_INTEGER *Heap; // rax
  LARGE_INTEGER *v11; // r15
  int v12; // esi
  struct _RM_HAM_ACTIVITY_HOST *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  int CanBeStarted; // eax
  int v17; // edi
  __int64 v18; // rsi
  unsigned __int64 v19; // r14
  __int64 v20; // rcx
  struct _HAM_ACTIVITY *v21; // rdx
  unsigned __int64 v22; // r11
  __int64 *Value; // rax
  __int64 v24; // rdx
  bool v25; // zf
  int v27; // r14d
  DWORD v28; // r15d
  __int64 v29; // r12
  _QWORD *v30; // rsi
  __int64 v31; // rsi
  __int64 *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r9
  int v35; // eax
  struct _RM_HAM_ACTIVITY_HOST *v36; // rcx
  unsigned __int64 v37; // [rsp+40h] [rbp-10h] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v38; // [rsp+48h] [rbp-8h] BYREF
  int v39; // [rsp+98h] [rbp+48h] BYREF
  _DWORD *v40; // [rsp+A0h] [rbp+50h]

  v40 = (_DWORD *)a3;
  v37 = 0LL;
  v7 = 0;
  if ( a2 != 1 || (*(_DWORD *)(a1 + 112) & 0x40000) == 0 )
  {
    v38 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
    v8 = HampUtilQueryHostHistoricCommitUse(v38, &v37);
    v9 = v37;
    if ( v8 < 0 )
    {
      v9 = 0LL;
    }
    v37 = v9;
    Heap = (LARGE_INTEGER *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x30uLL);
    v11 = Heap;
    if ( Heap )
    {
      *(_OWORD *)&Heap->LowPart = 0LL;
      *(_OWORD *)&Heap[2].LowPart = 0LL;
      *(_OWORD *)&Heap[4].LowPart = 0LL;
      RtlQueryPerformanceCounter(Heap);
    }
    v12 = HampActBeginStateChange(a1, 2u);
    if ( v12 < 0 )
    {
      v17 = 16;
      v27 = 0x2000;
      goto LABEL_53;
    }
    v13 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
    *(_BYTE *)(a1 + 563) = 0;
    HampHostUpdateActivityState(v13);
    v14 = *(_QWORD *)(a1 + 512);
    *(_DWORD *)(a1 + 552) |= 4u;
    if ( v14 && a2 == 1 )
    {
      v17 = 16;
      v12 = -1073741776;
      v27 = 12288;
    }
    else
    {
      v15 = *(_QWORD *)(a1 + 520);
      if ( v15 && !v14 )
      {
        *(_QWORD *)(a1 + 512) = v15;
      }
      if ( v11 )
      {
        CanBeStarted = HampActCanBeStarted(a1);
        v17 = CanBeStarted;
        if ( CanBeStarted == 15 )
        {
          v12 = -1058275327;
          v27 = 20480;
        }
        else if ( (unsigned int)(CanBeStarted - 1) <= 7 )
        {
          v12 = -1058275328;
          v27 = 24576;
        }
        else
        {
          if ( (unsigned int)(CanBeStarted - 9) > 5 )
          {
            *(_QWORD *)(a1 + 528) = v11;
            v11 = 0LL;
            if ( a2 == 1 )
            {
              v34 = *(_QWORD *)(a1 + 64);
              v35 = ((*(_DWORD *)(a1 + 552) & 2) == 0) | 2;
              v39 = 0;
              HampHostQueueTerminateEx(v38, 1LL, 5376LL, v34, v35, 0, 0LL, &v39);
            }
            v18 = *(_QWORD *)(a1 + 80);
            v19 = *(_QWORD *)(a1 + 400);
            if ( v37 && v37 <= *(_QWORD *)(a1 + 456) && v19 && (*(_BYTE *)(a1 + 408) & 1) != 0 )
            {
              v19 = v37;
            }
            if ( (*(_BYTE *)(a1 + 480) & 0x20) != 0 )
            {
              v20 = 1200LL;
              if ( v18 )
              {
                v20 = v18 + 1136;
              }
              v21 = *(struct _HAM_ACTIVITY **)(v18 + 1016);
              v22 = *(_QWORD *)v20 & -(__int64)((*(_QWORD *)(v18 + 664) & 0x2000000000000LL) != 0);
              if ( v21
                && v21 != (struct _HAM_ACTIVITY *)a1
                && (int)HampActCompareForMaxCommit((struct _HAM_ACTIVITY *)a1, v21, 1) <= 0 )
              {
                v19 = 0LL;
              }
            }
            else
            {
              v22 = 0LL;
            }
            if ( v19 != -1LL )
            {
              if ( v19 < v22 )
              {
                v19 = 0LL;
              }
              else
              {
                v19 -= v22;
              }
            }
            if ( HampLockTrackerId != -1 )
            {
              Value = (__int64 *)TlsGetValue(HampLockTrackerId);
              v24 = *Value;
              if ( (*Value & 2) == 0 )
              {
                NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
              }
              v25 = Value[2]-- == 1;
              if ( v25 )
              {
                *Value = v24 & 0xFFFFFFFFFFFFFFFDuLL;
              }
            }
            *(_DWORD *)(v18 + 8) = 0;
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v18);
            if ( a4 )
            {
              *a4 = v19;
            }
            if ( (*(_DWORD *)(a1 + 112) & 0x4000000) != 0 )
            {
              v12 = HampSystemJobIoAttributionStart(*((HANDLE *)v38 + 72));
              if ( v12 < 0 )
              {
                v17 = 16;
                v27 = 0x8000;
                goto LABEL_77;
              }
              v28 = HampLockTrackerId;
              v29 = *(_QWORD *)(a1 + 80);
              if ( HampLockTrackerId != -1 )
              {
                v30 = TlsGetValue(HampLockTrackerId);
                if ( (*(_QWORD *)TlsGetValue(v28) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
                {
                  NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
                }
                *v30 |= 2uLL;
                ++v30[2];
              }
              CempLockAcquireExclusive(v29);
              *(_DWORD *)(a1 + 552) |= 0x80u;
              v31 = *(_QWORD *)(a1 + 80);
              if ( HampLockTrackerId != -1 )
              {
                v32 = (__int64 *)TlsGetValue(HampLockTrackerId);
                v33 = *v32;
                if ( (*v32 & 2) == 0 )
                {
                  NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
                }
                v25 = v32[2]-- == 1;
                if ( v25 )
                {
                  *v32 = v33 & 0xFFFFFFFFFFFFFFFDuLL;
                }
              }
              *(_DWORD *)(v31 + 8) = 0;
              RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v31);
              v7 = 1;
            }
            v12 = HampRmContextAcquireResourceSet(*(struct HAM_ACTIVITY_RM_CONTEXT **)(a1 + 88), v19);
            if ( v12 >= 0 )
            {
              HampActEndStateChange((struct _HAM_ACTIVITY *)a1, 0);
              v12 = 0;
              goto LABEL_37;
            }
            v11 = 0LL;
            v17 = 16;
            v27 = 36864;
            if ( v7 )
            {
              HampHostAcquireLockExclusiveEx(*(PRTL_SRWLOCK *)(a1 + 80), 0);
              v36 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
              *(_DWORD *)(a1 + 552) &= ~0x80u;
              HampHostReleaseLockExclusive(v36);
              HampSystemJobIoAttributionStop(*(HANDLE *)(*(_QWORD *)(a1 + 80) + 576LL));
            }
            goto LABEL_77;
          }
          v12 = -1058275324;
          v27 = 28672;
        }
      }
      else
      {
        v17 = 16;
        v12 = -1073741801;
        v27 = 0x4000;
      }
    }
    HampHostReleaseLockExclusive(*(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80));
LABEL_77:
    HampActEndStateChange((struct _HAM_ACTIVITY *)a1, 1);
LABEL_53:
    if ( v11 )
    {
      HampFreeHeap(v11);
    }
    goto LABEL_55;
  }
  v17 = 16;
  v12 = -1073741776;
  v27 = 4096;
LABEL_55:
  if ( (unsigned int)dword_1800E92B0 > 4 && (qword_1800E92C0 & 8) != 0 && (qword_1800E92C8 & 8) == qword_1800E92C8 )
  {
    v38 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 40);
    v39 = v27;
    LODWORD(v37) = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1800E92B0,
      byte_1800D6B96,
      a3,
      (__int64)a4,
      (__int64)&v37,
      (__int64)&v38,
      (__int64)&v39);
  }
LABEL_37:
  *v40 = v17;
  return (unsigned int)v12;
}
