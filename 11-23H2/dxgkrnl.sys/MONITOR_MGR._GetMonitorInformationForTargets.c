/*
 * XREFs of ?_GetMonitorInformationForTargets@MONITOR_MGR@@QEAAJP6AJPEAX0IW4_DMM_VIDPN_MONITOR_TYPE@@EE@Z0I@Z
 * Callers:
 *     ?_DRTGetTargetInformation@MONITOR_MGR@@QEAAJPEAU_D3DKMT_DRT_MONITOR@@@Z
 *     ?_FillTargetInfoAdaptersCallback@CCD_TOPOLOGY@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??1?$auto_rc@$$CBVDMMVIDEOPRESENTTARGETSET@@@@QEAA@XZ
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DmmGetNextVideoPresentTarget@@YAJQEAXIPEAI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MONITOR_MGR::_GetMonitorInformationForTargets(
        MONITOR_MGR *this,
        int (__high *a2)(void *, void *, unsigned int, enum _DMM_VIDPN_MONITOR_TYPE, unsigned __int8, unsigned __int8),
        void *a3,
        unsigned int a4)
{
  __int64 v5; // rax
  unsigned int NextVideoPresentTarget; // ebx
  char v7; // r12
  __int64 v8; // rsi
  unsigned int v9; // r15d
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rbp
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // rax
  int v20; // eax
  int v21; // ecx
  bool v22; // bp
  int v23; // eax
  bool v24; // zf
  __int64 v25; // rsi
  MONITOR_MGR *v26; // rax
  char *v27; // rcx
  char *v28; // rdi
  char *v29; // rax
  __int64 v30; // rax
  int v31; // eax
  unsigned int v32; // esi
  __int64 v33; // rbx
  __int64 v34; // rdi
  __int64 v35; // rdi
  __int64 v36; // rax
  _QWORD *v37; // rdx
  __int64 v38; // rcx
  _QWORD *v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // r8
  void (__fastcall ***v42)(_QWORD, __int64); // rcx
  int v43; // eax
  int MonitorInstance; // eax
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  __int64 v49; // rbx
  __int64 v50; // rbx
  int v51; // [rsp+20h] [rbp-98h]
  int v52; // [rsp+28h] [rbp-90h]
  struct DXGMONITOR *v53; // [rsp+50h] [rbp-68h] BYREF
  DXGFASTMUTEX *v54; // [rsp+58h] [rbp-60h] BYREF
  __int64 v55[3]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v56; // [rsp+C0h] [rbp+8h] BYREF
  int (__high *v57)(void *, void *, unsigned int, enum _DMM_VIDPN_MONITOR_TYPE, unsigned __int8, unsigned __int8); // [rsp+C8h] [rbp+10h]
  void *v58; // [rsp+D0h] [rbp+18h]
  unsigned int v59; // [rsp+D8h] [rbp+20h] BYREF

  v59 = a4;
  v58 = a3;
  v57 = a2;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  v5 = *((_QWORD *)this + 3);
  v59 = -1;
  NextVideoPresentTarget = DmmGetNextVideoPresentTarget(*(DXGADAPTER **)(v5 + 16), -1, &v59);
  if ( (NextVideoPresentTarget & 0x80000000) != 0 )
  {
    return NextVideoPresentTarget;
  }
  while ( 1 )
  {
    v7 = 0;
    v8 = v59;
    v9 = 0;
    v10 = *(_QWORD *)(*((_QWORD *)this + 3) + 16LL);
    if ( !v10 )
    {
      WdLogSingleEntry1(2LL, 0LL);
      goto LABEL_115;
    }
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v10 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v10 + 168)) )
    {
      WdLogSingleEntry0(1LL);
    }
    v11 = *(_QWORD *)(v10 + 2920);
    if ( !v11 )
    {
      WdLogSingleEntry1(2LL, v10);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Caller specified adapter handle 0x%I64x is a render only adapter.",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_115:
      NextVideoPresentTarget = -1071775742;
      goto LABEL_116;
    }
    v12 = *(_QWORD **)(v11 + 104);
    if ( !v12 )
    {
      WdLogSingleEntry1(2LL, v10);
      NextVideoPresentTarget = -1071774923;
      goto LABEL_116;
    }
    v13 = (__int64)(v12 + 5);
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v12 + 5));
    _InterlockedIncrement((volatile signed __int32 *)(v12[15] + 72LL));
    v14 = v12[15];
    v15 = *(_QWORD *)(v14 + 24);
    v55[0] = v14;
    if ( v15 == v14 + 24 )
    {
      break;
    }
    v16 = v15 - 8;
    if ( !v16 )
    {
      break;
    }
    while ( *(_DWORD *)(v16 + 24) != (_DWORD)v8 )
    {
      v17 = *(_QWORD *)(v16 + 8);
      if ( v17 != v14 + 24 )
      {
        v16 = v17 - 8;
        if ( v16 )
        {
          continue;
        }
      }
      goto LABEL_109;
    }
    if ( !*(_QWORD *)(v16 + 40) )
    {
      WdLogSingleEntry0(1LL);
    }
    v18 = *(_QWORD *)(*(_QWORD *)(v16 + 40) + 88LL);
    if ( !*(_QWORD *)(v18 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    v19 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 16LL);
    if ( *(_DWORD *)(v19 + 412) == 21299 && *(int *)(*(_QWORD *)(*(_QWORD *)(v19 + 2920) + 16LL) + 2820LL) < 1105 )
    {
      v22 = 0;
    }
    else
    {
      if ( *(_DWORD *)(v16 + 128) != -1 )
      {
        goto LABEL_85;
      }
      v20 = *(_DWORD *)(v16 + 408);
      if ( v20 == -1 )
      {
        v21 = *(_DWORD *)(v16 + 80);
        if ( v21 < 14 && v21 >= 4
          || v21 && (v45 = v21 - 1) != 0 && (v46 = v45 - 1) != 0 && (v47 = v46 - 1) != 0 && v47 != 11 )
        {
          v22 = 0;
          goto LABEL_26;
        }
LABEL_85:
        v22 = 1;
        goto LABEL_26;
      }
      v22 = v20 == 1;
    }
LABEL_26:
    if ( v14 )
    {
      v23 = _InterlockedDecrement((volatile signed __int32 *)(v14 + 72));
      if ( v23 )
      {
        if ( v23 < 0 )
        {
          v49 = v23;
          WdLogSingleEntry1(2LL, v23);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Client is trying to release a destroyed object (ref count = %I64d)!",
            v49,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else if ( v14 != -64 )
      {
        (**(void (__fastcall ***)(__int64, __int64))(v14 + 64))(v14 + 64, 1LL);
      }
    }
    if ( *(struct _KTHREAD **)(v13 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v13, 0LL, 0LL);
    }
    if ( *(int *)(v13 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
    }
    v24 = (*(_DWORD *)(v13 + 32))-- == 1;
    if ( v24 )
    {
      *(_QWORD *)(v13 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 8), 0);
    }
    KeLeaveCriticalRegion();
    v25 = v59;
    if ( v59 == -1 )
    {
      WdLogSingleEntry0(1LL);
    }
    v54 = (MONITOR_MGR *)((char *)this + 80);
    if ( this == (MONITOR_MGR *)-80LL )
    {
      WdLogSingleEntry0(1LL);
    }
    DXGFASTMUTEX::Acquire((MONITOR_MGR *)((char *)this + 80));
    v26 = (MONITOR_MGR *)*((_QWORD *)this + 5);
    v27 = (char *)this + 40;
    if ( v26 == (MONITOR_MGR *)((char *)this + 40) )
    {
      goto LABEL_46;
    }
    v28 = (char *)v26 - 152;
    if ( !v26 )
    {
      v28 = 0LL;
    }
    if ( !v28 )
    {
LABEL_46:
      v30 = WdLogNewEntry5_WdTrace(v27);
      *(_QWORD *)(v30 + 24) = v25;
      *(_QWORD *)(v30 + 32) = this;
      MUTEX_LOCK::~MUTEX_LOCK(&v54);
    }
    else
    {
      while ( *((_DWORD *)v28 + 45) != (_DWORD)v25 )
      {
        v29 = (char *)*((_QWORD *)v28 + 19);
        if ( v29 != v27 )
        {
          v28 = v29 - 152;
          if ( !v29 )
          {
            v28 = 0LL;
          }
          if ( v28 )
          {
            continue;
          }
        }
        goto LABEL_46;
      }
      v53 = (struct DXGMONITOR *)v28;
      if ( this == (MONITOR_MGR *)-80LL )
      {
        WdLogSingleEntry0(1LL);
      }
      DXGFASTMUTEX::Release((MONITOR_MGR *)((char *)this + 80));
      v9 = *((_DWORD *)v28 + 78);
      MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v59, 1, &v53);
      NextVideoPresentTarget = MonitorInstance;
      if ( MonitorInstance < 0 )
      {
        if ( MonitorInstance != -1073741275 )
        {
          WdLogSingleEntry2(2LL, v59, (__int64)this);
          return NextVideoPresentTarget;
        }
      }
      else
      {
        v7 = 1;
      }
    }
    LOBYTE(v52) = v7;
    LOBYTE(v51) = v22;
    v31 = ((__int64 (__fastcall *)(_QWORD, void *, _QWORD, _QWORD, int, int))v57)(
            *(_QWORD *)(*((_QWORD *)this + 3) + 16LL),
            v58,
            v59,
            v9,
            v51,
            v52);
    v32 = v59;
    NextVideoPresentTarget = v31;
    if ( v59 == -1 || v31 < 0 )
    {
      return NextVideoPresentTarget;
    }
    v33 = *(_QWORD *)(*((_QWORD *)this + 3) + 16LL);
    v59 = -1;
    if ( !v33 )
    {
      WdLogSingleEntry1(2LL, 0LL);
      return (unsigned int)-1071775742;
    }
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v33 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v33 + 168)) )
    {
      WdLogSingleEntry0(1LL);
    }
    v34 = *(_QWORD *)(v33 + 2920);
    if ( !v34 )
    {
      WdLogSingleEntry1(2LL, v33);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Caller specified adapter handle 0x%I64x is a render only adapter.",
        v33,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)-1071775742;
    }
    v35 = *(_QWORD *)(v34 + 104);
    if ( !v35 )
    {
      WdLogSingleEntry1(2LL, v33);
      return (unsigned int)-1071774923;
    }
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v35 + 40));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 120) + 72LL));
    v36 = *(_QWORD *)(v35 + 120);
    v56 = v36;
    v37 = (_QWORD *)(v36 + 24);
    if ( v32 == -1 )
    {
      if ( (_QWORD *)*v37 == v37 )
      {
        v41 = 0LL;
      }
      else
      {
        v41 = *v37 - 8LL;
      }
    }
    else
    {
      if ( (_QWORD *)*v37 == v37 || (v38 = *v37 - 8LL, *v37 == 8LL) )
      {
LABEL_105:
        auto_rc<DMMVIDEOPRESENTTARGETSET const>::~auto_rc<DMMVIDEOPRESENTTARGETSET const>(&v56);
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v35 + 40));
        return (unsigned int)-1071774971;
      }
      while ( *(_DWORD *)(v38 + 24) != v32 )
      {
        v39 = *(_QWORD **)(v38 + 8);
        if ( v39 != v37 )
        {
          v38 = (__int64)(v39 - 1);
          if ( v38 )
          {
            continue;
          }
        }
        goto LABEL_105;
      }
      v40 = *(_QWORD *)(v38 + 8);
      v41 = v40 - 8;
      if ( v40 == v36 + 24 )
      {
        v41 = 0LL;
      }
    }
    if ( !v41 )
    {
      auto_rc<DMMVIDEOPRESENTTARGETSET const>::~auto_rc<DMMVIDEOPRESENTTARGETSET const>(&v56);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v35 + 40));
      return (unsigned int)-1073741275;
    }
    v59 = *(_DWORD *)(v41 + 24);
    if ( v36 )
    {
      v42 = (void (__fastcall ***)(_QWORD, __int64))(v36 + 64);
      v43 = _InterlockedDecrement((volatile signed __int32 *)(v36 + 72));
      if ( v43 )
      {
        if ( v43 < 0 )
        {
          v50 = v43;
          WdLogSingleEntry1(2LL, v43);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Client is trying to release a destroyed object (ref count = %I64d)!",
            v50,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else if ( v42 )
      {
        (**v42)(v42, 1LL);
      }
    }
    if ( *(struct _KTHREAD **)(v35 + 64) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v35 + 40, 0LL, 0LL);
    }
    if ( *(int *)(v35 + 72) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
    }
    v24 = (*(_DWORD *)(v35 + 72))-- == 1;
    if ( v24 )
    {
      *(_QWORD *)(v35 + 64) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v35 + 48), 0);
    }
    KeLeaveCriticalRegion();
  }
LABEL_109:
  if ( !v12[1] )
  {
    WdLogSingleEntry0(1LL);
  }
  WdLogSingleEntry2(3LL, v8, *(_QWORD *)(v12[1] + 16LL));
  auto_rc<DMMVIDEOPRESENTTARGETSET const>::~auto_rc<DMMVIDEOPRESENTTARGETSET const>(v55);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 5));
  NextVideoPresentTarget = -1071774971;
LABEL_116:
  WdLogSingleEntry3(2LL, v59, (__int64)this, (int)NextVideoPresentTarget);
  return NextVideoPresentTarget;
}
