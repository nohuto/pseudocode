/*
 * XREFs of ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 * Callers:
 *     ?HampHostCheckNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostTerminateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampActCanBeInvalidated@@YAKPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActInvalidateAndNotify@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppCommitStateSummary@@YAXPEAU_HAM_APPLICATION@@PEAT_HAM_EXTERNAL_STATE_SUMMARY@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppSaveTerminateReason@@YAXPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_REASON@@@Z
 *     ?HampHostCheckQueueDependencyWorker@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostUpdateUsageInfoProcesses@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampPkgPushUpdate@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampUtilHostTypeNameFromType@@YAPEBGK@Z
 *     ?HampUtilOpenApplicationHistoryKey@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@KPEAPEAUHKEY__@@@Z
 *     ?HampUtilQueryHostHistoricCommitUse@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     __security_check_cookie
 *     CempLockAcquireExclusive
 *     CempQueryUnbiasedInterruptTimeMs64
 */

void __fastcall HampHostNotifyZeroProcess(__int64 a1, unsigned int a2, int a3, int a4, _DWORD *a5)
{
  DWORD v5; // r14d
  int v8; // esi
  _QWORD *Value; // rbx
  _TP_TIMER *v10; // rbx
  DWORD v11; // ecx
  _TP_TIMER *v12; // r14
  __int64 v13; // r15
  __int64 *v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  int v19; // eax
  HKEY v20; // rbx
  const unsigned __int16 *v21; // rax
  DWORD v22; // r14d
  _QWORD *v23; // rbx
  __int64 v24; // r13
  int v25; // ebx
  int v26; // r12d
  __int64 v27; // rbx
  char v28; // al
  _RTL_SRWLOCK *v29; // rbx
  char v30; // r14
  _RTL_SRWLOCK *v31; // rcx
  _DWORD *v32; // rdx
  int v33; // eax
  struct _HAM_ACTIVITY *FirstActivity; // rax
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // r14
  struct _HAM_ACTIVITY *v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rax
  int v46; // eax
  const wchar_t *v47; // r14
  int v48; // [rsp+30h] [rbp-D0h] BYREF
  char v49; // [rsp+34h] [rbp-CCh] BYREF
  char v50; // [rsp+35h] [rbp-CBh] BYREF
  char v51; // [rsp+36h] [rbp-CAh] BYREF
  int v52; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v53; // [rsp+3Ch] [rbp-C4h] BYREF
  int v54; // [rsp+40h] [rbp-C0h] BYREF
  int v55; // [rsp+44h] [rbp-BCh] BYREF
  int v56; // [rsp+48h] [rbp-B8h] BYREF
  int v57; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v58; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v60; // [rsp+60h] [rbp-A0h]
  BYTE Data[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v62; // [rsp+70h] [rbp-90h] BYREF
  __int64 v63; // [rsp+78h] [rbp-88h] BYREF
  __int64 v64; // [rsp+80h] [rbp-80h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  void *v67; // [rsp+B0h] [rbp-50h]
  int v68; // [rsp+B8h] [rbp-48h]
  int v69; // [rsp+BCh] [rbp-44h]
  const wchar_t *v70; // [rsp+C0h] [rbp-40h]
  int v71; // [rsp+C8h] [rbp-38h]
  int v72; // [rsp+CCh] [rbp-34h]
  __int64 *v73; // [rsp+D0h] [rbp-30h]
  __int64 v74; // [rsp+D8h] [rbp-28h]
  char *v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  char *v77; // [rsp+F0h] [rbp-10h]
  __int64 v78; // [rsp+F8h] [rbp-8h]
  int *v79; // [rsp+100h] [rbp+0h]
  __int64 v80; // [rsp+108h] [rbp+8h]
  int *v81; // [rsp+110h] [rbp+10h]
  __int64 v82; // [rsp+118h] [rbp+18h]
  int *v83; // [rsp+120h] [rbp+20h]
  __int64 v84; // [rsp+128h] [rbp+28h]
  char *v85; // [rsp+130h] [rbp+30h]
  __int64 v86; // [rsp+138h] [rbp+38h]
  __int64 *v87; // [rsp+140h] [rbp+40h]
  __int64 v88; // [rsp+148h] [rbp+48h]
  _WORD *v89; // [rsp+150h] [rbp+50h]
  int v90; // [rsp+158h] [rbp+58h]
  int v91; // [rsp+15Ch] [rbp+5Ch]
  __int64 *v92; // [rsp+160h] [rbp+60h]
  __int64 v93; // [rsp+168h] [rbp+68h]
  _WORD v94[136]; // [rsp+170h] [rbp+70h] BYREF

  v5 = HampLockTrackerId;
  v52 = a4;
  v48 = a3;
  v53 = a2;
  v8 = 1;
  v54 = 0;
  v58 = 0LL;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v5) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  CempLockAcquireExclusive(a1);
  v10 = *(_TP_TIMER **)(a1 + 1056);
  *(_QWORD *)(a1 + 664) |= 0x8000000000000000uLL;
  v11 = HampLockTrackerId;
  v12 = *(_TP_TIMER **)(a1 + 840);
  *(_QWORD *)(a1 + 1056) = 0LL;
  v13 = -1LL;
  if ( v11 != -1 )
  {
    v14 = (__int64 *)TlsGetValue(v11);
    v15 = *v14;
    if ( (*v14 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v14[2]-- == 1 )
    {
      *v14 = v15 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(a1 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1);
  if ( v10 )
  {
    TpWaitForTimer(v10, 1u);
    TpReleaseTimer(v10);
  }
  if ( v12 )
  {
    TpSetTimer(v12, 0LL, 0, 0);
    TpWaitForTimer(v12, 1u);
  }
  if ( (*(_QWORD *)(a1 + 664) & 0x2000000000000LL) != 0 )
  {
    v17 = *(_QWORD *)(a1 + 984);
    if ( (int)HampUtilQueryHostHistoricCommitUse((struct _RM_HAM_ACTIVITY_HOST *)a1, &v58) < 0
      || (v18 = v58, v58 == -1LL) )
    {
      v18 = v17;
    }
    hKey = 0LL;
    v58 = (v18 >> 1) + (v17 >> 1);
    *(_QWORD *)Data = v58;
    v19 = HampUtilOpenApplicationHistoryKey((struct _RM_HAM_ACTIVITY_HOST *)a1, 1, &hKey);
    v20 = hKey;
    if ( v19 >= 0 )
    {
      v21 = HampUtilHostTypeNameFromType(*(_DWORD *)(a1 + 560));
      RegSetValueExW(v20, v21, 0, 0xBu, Data, 8u);
    }
    if ( v20 )
    {
      RegCloseKey(v20);
    }
    if ( *(_DWORD *)(a1 + 560) == 2 )
    {
      HampAppSaveTerminateReason(*(_QWORD *)(a1 + 792), a3);
    }
    HampHostUpdateUsageInfoProcesses((struct _RM_HAM_ACTIVITY_HOST *)a1);
  }
  v22 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v23 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v22) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v23 |= 2uLL;
    ++v23[2];
  }
  CempLockAcquireExclusive(a1);
  v24 = *(_QWORD *)(a1 + 816);
  v60 = v24 + 1;
  if ( (*(_QWORD *)(a1 + 664) & 0x2000000000000LL) != 0 )
  {
    *a5 = 1;
    if ( *(_DWORD *)(a1 + 852) )
    {
      v25 = CempQueryUnbiasedInterruptTimeMs64() - *(_DWORD *)(a1 + 852);
    }
    else
    {
      v25 = 0;
    }
    if ( dword_1800E92B0
      && (v47 = (const wchar_t *)(a1 + 24),
          v54 = 130,
          PsmGetAumidFromKey(a1 + 24, (__int64)&v54, (__int64)v94),
          (unsigned int)dword_1800E92B0 > 4)
      && (qword_1800E92C0 & 0x400000000008LL) != 0
      && (qword_1800E92C8 & 0x400000000008LL) == qword_1800E92C8 )
    {
      v26 = v48;
      v49 = (unsigned __int64)*(unsigned int *)(a1 + 664) >> 18;
      v55 = v52;
      v50 = v53;
      v51 = *(_BYTE *)(a1 - 64 + 624);
      v62 = 0x1000000LL;
      v63 = v24;
      v56 = v25;
      v57 = v48;
      v93 = 8LL;
      v64 = *(_QWORD *)(((a1 - 64) & -(__int64)(a1 != 0)) + 0x20);
      v92 = &v62;
      v45 = -1LL;
      do
      {
        ++v45;
      }
      while ( v94[v45] );
      v91 = 0;
      v90 = 2 * v45 + 2;
      v87 = &v63;
      v85 = &v49;
      v83 = &v55;
      v81 = &v56;
      v79 = &v57;
      v77 = &v50;
      v75 = &v51;
      v73 = &v64;
      v89 = v94;
      v88 = 8LL;
      v86 = 1LL;
      v84 = 4LL;
      v82 = 4LL;
      v80 = 4LL;
      v78 = 1LL;
      v76 = 1LL;
      v74 = 8LL;
      if ( a1 == -24 )
      {
        v47 = &word_1800C2A3C;
        v46 = 2;
      }
      else
      {
        do
        {
          ++v13;
        }
        while ( v47[v13] );
        v46 = 2 * v13 + 2;
      }
      v71 = v46;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1800E92B8;
      v72 = 0;
      EventDescriptor.Keyword = 0x400000000008LL;
      v70 = v47;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1800E92B8;
      v67 = &unk_1800D43DB;
      UserData.Reserved = 2;
      v68 = 173;
      v69 = 1;
      v53 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xDu, &UserData);
    }
    else
    {
      v26 = v48;
    }
    if ( *(_DWORD *)(a1 + 560) != 2 )
    {
      goto LABEL_42;
    }
    if ( !*(_BYTE *)(a1 + 592) )
    {
      v44 = *(_QWORD *)(a1 + 792);
      HampAppAcquireLockExclusive((_RTL_SRWLOCK *)v44);
      *(_WORD *)(v44 + 616) = v26;
      HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v44);
    }
  }
  else
  {
    *a5 = 0;
    v26 = v48;
  }
  if ( *(_DWORD *)(a1 + 560) == 2 )
  {
    if ( !*(_BYTE *)(a1 + 592) )
    {
      v27 = *(_QWORD *)(a1 + 1064);
      HampWakeContextAcquireLockExclusive((_RTL_SRWLOCK *)v27);
      v28 = *(_BYTE *)(v27 + 184);
      *(_BYTE *)(v27 + 185) |= 0x10u;
      *(_BYTE *)(v27 + 184) = v28 & 0x8F | 0x30;
      HampWakeContextQueueWorker((struct _HAM_HOST_WAKE_CONTEXT *)v27);
      HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)v27);
    }
    v29 = *(_RTL_SRWLOCK **)(a1 + 792);
    v30 = *(_BYTE *)(a1 + 592);
    HampAppAcquireLockExclusive(v29);
    v31 = v29 + 77;
    v32 = (_DWORD *)&v29[77].Ptr + 1;
    if ( v30 )
    {
      v33 = LODWORD(v31->Ptr) >> 25;
    }
    else
    {
      v33 = *v32 >> 5;
    }
    if ( (v33 & 7u) - 3 > 1 )
    {
      if ( v30 )
      {
        LODWORD(v31->Ptr) &= ~0x8000000u;
        LODWORD(v31->Ptr) |= 0x6000000u;
      }
      else
      {
        v53 = *v32 & 0xFFFFFF1F | 0x60;
        HampAppCommitStateSummary((struct _HAM_APPLICATION *)v29, (union _HAM_EXTERNAL_STATE_SUMMARY *)&v53);
      }
    }
    HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v29);
  }
LABEL_42:
  v48 = 0;
  v52 = 0;
  if ( (*(_QWORD *)(a1 + 664) & 0x10000000000LL) != 0
    || (RmHamHostGetCurrentState(
          (struct _RM_HAM_ACTIVITY_HOST *)a1,
          (union _RM_OPTIMIZATION_STATE *)&v48,
          (union _RM_OPTIMIZATION_STATE *)&v52),
        (v48 & 0x80u) != 0)
    && (v52 & 0x80u) == 0
    || (v48 & 0x100) != 0 && (v52 & 0x100) == 0
    || (v43 = *(_QWORD *)(a1 + 664), (v43 & 0x800000000LL) != 0)
    || (v43 & 0x40000000000LL) != 0 && (v43 & 0x30000) != 0 )
  {
    v8 = 0;
  }
  FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)a1);
  v37 = v60;
  v38 = FirstActivity;
  if ( FirstActivity )
  {
    do
    {
      if ( HampActCanBeInvalidated(v38) )
      {
        HampActInvalidateAndNotify(v39, v26, v35, v36);
        v42 = *((_QWORD *)v38 + 9);
        if ( v42 )
        {
          if ( *(_BYTE *)(v42 + 40) == 2 )
          {
            *((_QWORD *)v38 + 64) = v37;
          }
        }
      }
      v40 = *((_QWORD *)v38 + 12);
      if ( v40 == *((_QWORD *)v38 + 10) + 608LL )
      {
        break;
      }
      v38 = (struct _HAM_ACTIVITY *)(v40 - 96);
    }
    while ( v40 != 96 );
  }
  HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)a1, v8, v35, v36);
  *(_QWORD *)(a1 + 664) &= 0xFFFFFFFFFFFCFFFFuLL;
  *(_QWORD *)(a1 + 672) &= 0xFFFFFFFFFFFFFFE7uLL;
  *(_QWORD *)(a1 + 848) = 0LL;
  *(_WORD *)(a1 + 664) = 0;
  v41 = *(_QWORD *)(a1 + 664) & 0x7FF5FFFFFC03FFFFLL;
  *(_QWORD *)(a1 + 816) = v37;
  *(_QWORD *)(a1 + 968) = 0LL;
  *(_QWORD *)(a1 + 664) = v41 | 0x1940000;
  *(_QWORD *)(a1 + 984) = 0LL;
  *(_DWORD *)(a1 + 856) = 0;
  HampHostUpdateActivityState((struct _RM_HAM_ACTIVITY_HOST *)a1);
  RtlWakeAddressAll((PVOID)(a1 + 816));
  HampHostCheckQueueDependencyWorker((struct _RM_HAM_ACTIVITY_HOST *)a1);
  HampPkgPushUpdate(*(struct _HAM_PACKAGE **)(*(_QWORD *)(a1 + 792) + 88LL));
}
