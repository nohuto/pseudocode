/*
 * XREFs of ?DdiControlInterrupt2@DXGADAPTER@@QEAAJU_DXGKARG_CONTROLINTERRUPT2@@EI@Z
 * Callers:
 *     ?DdiControlInterrupt@DXGADAPTER@@QEAAJW4_DXGK_INTERRUPT_TYPE@@EI@Z
 *     ?ProcessVSyncPhaseTimer@DXGADAPTER@@QEAAXI@Z
 *     DXGADAPTER_DdiControlInterrupt2
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RtlULongLongMult@@YAJ_K0PEA_K@Z
 *     ?VSyncStateChange@VSYNC_TIME_STATS@@QEAAXW4_DXGK_CRTC_VSYNC_STATE@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqx_EtwWriteTransfer
 *     McTemplateK0qxxx_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DdiControlInterrupt2(
        DXGADAPTER *this,
        struct _DXGKARG_CONTROLINTERRUPT2 a2,
        __int64 a3,
        unsigned int a4)
{
  char v4; // r12
  unsigned int v6; // esi
  unsigned int v7; // r13d
  __int64 v9; // r15
  unsigned int v10; // eax
  int v11; // esi
  _QWORD *v12; // rdi
  LARGE_INTEGER v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // r10
  unsigned __int64 v16; // r11
  unsigned __int128 v17; // rax
  unsigned __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  KIRQL v25; // al
  __int64 v26; // rsi
  struct DXGTHREAD *v27; // rdi
  struct DXGTHREAD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r12
  __int64 v32; // r12
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  _QWORD *v38; // rax
  volatile signed __int64 *v39; // rdx
  signed __int64 v40; // rsi
  signed __int64 InterruptType; // rcx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // r8
  unsigned __int64 v46; // r11
  unsigned __int64 v47; // r11
  unsigned int v48; // eax
  unsigned int v49; // eax
  LARGE_INTEGER v50; // rdi
  _KDPC *v51; // r8
  _KTIMER *v52; // rcx
  unsigned int i; // edi
  unsigned __int64 v54; // r8
  unsigned __int64 v55; // r8
  unsigned __int64 v56; // r8
  int v57; // r9d
  struct DXGTHREAD *v58; // rdi
  struct DXGTHREAD *Current; // rax
  int v60; // esi
  KIRQL v61; // al
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r8
  int v66; // eax
  struct DXGPROCESS *v67; // rax
  int v68; // ecx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v71; // rcx
  KIRQL v72; // al
  unsigned int j; // edx
  __int64 v74; // rcx
  unsigned int k; // edx
  __int64 v76; // rcx
  KIRQL CurrentIrql; // [rsp+6Ch] [rbp-9Ch]
  unsigned __int64 v79; // [rsp+70h] [rbp-98h] BYREF
  __int64 v80; // [rsp+78h] [rbp-90h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+80h] [rbp-88h] BYREF
  int v82; // [rsp+88h] [rbp-80h] BYREF
  __int64 v83; // [rsp+90h] [rbp-78h]
  char v84; // [rsp+98h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  _DWORD v86[4]; // [rsp+B8h] [rbp-50h] BYREF
  char v87; // [rsp+C8h] [rbp-40h]
  _KAPC_STATE v88; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v89[8]; // [rsp+100h] [rbp-8h] BYREF
  _KAPC_STATE ApcState; // [rsp+108h] [rbp+0h] BYREF

  v4 = a3;
  v6 = a4;
  v7 = 0;
  v79 = (unsigned __int64)a2;
  v82 = -1;
  v83 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v84 = 1;
    v82 = 5054;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5054);
    }
  }
  else
  {
    v84 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v82, 5054);
  v9 = SHIDWORD(v79);
  if ( (*((_DWORD *)this + 698) & 0x10) == 0 )
  {
    v10 = 0;
    goto LABEL_5;
  }
  if ( v6 != -3 )
  {
    v10 = v6;
LABEL_5:
    v11 = *(_DWORD *)(*((_QWORD *)this + 514) + 4LL * v10);
    v12 = (_QWORD *)(*((_QWORD *)this + 527) + 112LL * v10);
    PerformanceFrequency.QuadPart = 0LL;
    v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
    if ( HIDWORD(v79) )
    {
      if ( HIDWORD(v79) == 1 )
      {
        if ( !v11 )
        {
          v79 = 0LL;
          if ( (int)RtlULongLongMult(v13.QuadPart - *v12, 0x3E8uLL, &v79) < 0 )
          {
            v55 = 1000 * (v14 % v16) / v16;
            *((_QWORD *)&v17 + 1) = v14 % v16;
            v14 = 1000 * (v14 / v16);
            v18 = v14 + v55;
          }
          else if ( v16 == 10000000 )
          {
            v17 = v79 * (unsigned __int128)0xD6BF94D5E57A42BDuLL;
            v18 = v79 / 0x989680;
          }
          else
          {
            *((_QWORD *)&v17 + 1) = v79 % v16;
            v18 = v79 / v16;
          }
          v12[2] += v18;
LABEL_12:
          *v12 = v15;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100000000LL) != 0 )
          {
            McTemplateK0qxxx_EtwWriteTransfer(v14, *((__int64 *)&v17 + 1), v18, v9, v12[2], v12[3], v12[4]);
          }
        }
LABEL_14:
        v6 = a4;
        goto LABEL_15;
      }
      if ( HIDWORD(v79) != 2 || v11 != 1 )
      {
        goto LABEL_14;
      }
      v79 = 0LL;
      if ( (int)RtlULongLongMult(v13.QuadPart - *v12, 0x3E8uLL, &v79) < 0 )
      {
        v56 = 1000 * (v14 % v47) / v47;
        *((_QWORD *)&v17 + 1) = v14 % v47;
        v14 = 1000 * (v14 / v47);
        v18 = v14 + v56;
      }
      else if ( v47 == 10000000 )
      {
        v17 = v79 * (unsigned __int128)0xD6BF94D5E57A42BDuLL;
        v18 = v79 / 0x989680;
      }
      else
      {
        *((_QWORD *)&v17 + 1) = v79 % v47;
        v18 = v79 / v47;
      }
    }
    else
    {
      if ( (unsigned int)(v11 - 1) > 1 )
      {
        goto LABEL_14;
      }
      v79 = 0LL;
      if ( (int)RtlULongLongMult(v13.QuadPart - *v12, 0x3E8uLL, &v79) < 0 )
      {
        v54 = 1000 * (v14 % v46) / v46;
        *((_QWORD *)&v17 + 1) = v14 % v46;
        v14 = 1000 * (v14 / v46);
        v18 = v14 + v54;
      }
      else if ( v46 == 10000000 )
      {
        v17 = v79 * (unsigned __int128)0xD6BF94D5E57A42BDuLL;
        v18 = v79 / 0x989680;
      }
      else
      {
        *((_QWORD *)&v17 + 1) = v79 % v46;
        v18 = v79 / v46;
      }
      if ( v11 != 1 )
      {
        v12[4] += v18;
        goto LABEL_12;
      }
    }
    v12[3] += v18;
    goto LABEL_12;
  }
  for ( i = 0; i < *((_DWORD *)this + 418); ++i )
  {
    VSYNC_TIME_STATS::VSyncStateChange(
      (VSYNC_TIME_STATS *)(*((_QWORD *)this + 527) + 112LL * i),
      *(enum _DXGK_CRTC_VSYNC_STATE *)(*((_QWORD *)this + 514) + 4LL * i),
      SHIDWORD(v79));
  }
LABEL_15:
  if ( a2.InterruptType == DXGK_INTERRUPT_CRTC_VSYNC && !v4 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 520, 0) )
    {
      if ( bTracingEnabled )
      {
        v57 = *((_DWORD *)this + 1046);
        if ( v57 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, &EventBlockThread, v20, v57);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 520, 0);
    }
    *((_QWORD *)this + 521) = KeGetCurrentThread();
  }
  v21 = *((_QWORD *)this + 366);
  if ( !v21
    || (v22 = *(_QWORD *)(v21 + 744)) == 0
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v21 + 736) + 8LL) + 72LL))(v22)
    && *((struct _KTHREAD **)this + 367) != KeGetCurrentThread() )
  {
    if ( !KeReadStateEvent((PRKEVENT)((char *)this + 248)) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventBlockThread, v24, 73);
      }
      KeWaitForSingleObject((char *)this + 248, Executive, 0, 0, 0LL);
    }
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(*((PERESOURCE *)this + 34), 1u);
  }
  if ( *((int *)this + 705) >= 2700 && *((_QWORD *)this + 174) )
  {
    v86[0] = a2.InterruptType;
    v86[1] = v9;
    v86[2] = v6;
    _InterlockedIncrement((volatile signed __int32 *)this + 1153);
    CurrentIrql = KeGetCurrentIrql();
    v58 = 0LL;
    if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), (v58 = Current) != 0LL) )
    {
      v60 = *((_DWORD *)Current + 12);
    }
    else
    {
      v60 = 0;
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v89, this);
    v32 = (*((int (__fastcall **)(_QWORD, _DWORD *))this + 174))(*((_QWORD *)this + 35), v86);
    if ( v89[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( CurrentIrql != KeGetCurrentIrql() )
    {
      v61 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, CurrentIrql, v61);
    }
    if ( v58 && *((_DWORD *)v58 + 12) != v60 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v58 + 12), v60, 0LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 1153);
    if ( (_DWORD)v32 != -1073741823 && (_DWORD)v32 != -1073741822 )
    {
      if ( (_DWORD)v32 )
      {
        WdLogSingleEntry1(2LL, v32);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            goto LABEL_148;
          }
        }
      }
    }
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1153);
    v25 = KeGetCurrentIrql();
    v26 = v25;
    v27 = 0LL;
    if ( v25 < 2u && (v28 = DXGTHREAD::GetCurrent(), (v27 = v28) != 0LL) )
    {
      LODWORD(v80) = *((_DWORD *)v28 + 12);
    }
    else
    {
      LODWORD(v80) = 0;
    }
    v87 = 0;
    if ( KeGetCurrentIrql() < 2u )
    {
      if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
      {
        WdLogSingleEntry1(1LL, 2407LL);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(v30, v29, v65, 0LL, 2, -1, L"m_pGlobal != NULL", 103, 0, 0, 0, 0);
          }
        }
      }
      v31 = *(_QWORD *)&DXGGLOBAL::m_pGlobal;
      if ( *(_DWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 1684LL) )
      {
        v66 = *((_DWORD *)this + 109);
        if ( (v66 & 0x20) == 0 && (v66 & 4) == 0 )
        {
          v67 = DXGPROCESS::GetCurrent(v30, v29);
          if ( v67 )
          {
            if ( (*((_BYTE *)v67 + 424) & 1) == 0 && (*((_DWORD *)v67 + 106) & 2) == 0 )
            {
              v68 = *(_DWORD *)(v31 + 1684);
              if ( v68 == 2 || v68 == 1 && *((_BYTE *)v67 + 589) )
              {
                Global = DXGGLOBAL::GetGlobal();
                SessionData = DXGGLOBAL::GetSessionData(Global);
                if ( SessionData )
                {
                  v71 = (_KPROCESS *)*((_QWORD *)SessionData + 2340);
                  if ( v71 )
                  {
                    KeStackAttachProcess(v71, &v88);
                    v87 = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
    v32 = (*((int (__fastcall **)(_QWORD, struct _DXGKARG_CONTROLINTERRUPT2))this + 111))(*((_QWORD *)this + 35), a2);
    if ( v87 )
    {
      KeUnstackDetachProcess(&v88);
    }
    if ( (_BYTE)v26 != KeGetCurrentIrql() )
    {
      v72 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v26, v72);
    }
    if ( v27 && *((_DWORD *)v27 + 12) != (_DWORD)v80 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v27 + 12), (int)v80, 0LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 1153);
    if ( (_DWORD)v32 )
    {
      if ( (_DWORD)v32 != -1073741823 && (_DWORD)v32 != -1073741822 )
      {
        WdLogSingleEntry1(2LL, v32);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
LABEL_148:
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(
              v63,
              v62,
              v64,
              0LL,
              0,
              -1,
              L"Driver returned an invalid NTSTATUS code: 0x%I64x",
              v32,
              0,
              0,
              0,
              0);
          }
        }
      }
    }
  }
  v33 = *((_QWORD *)this + 366);
  if ( !v33
    || (v34 = *(_QWORD *)(v33 + 744)) == 0
    || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v33 + 736) + 8LL) + 72LL))(v34)
    && *((struct _KTHREAD **)this + 367) != KeGetCurrentThread() )
  {
    ExReleaseResourceLite(*((PERESOURCE *)this + 34));
    KeLeaveCriticalRegion();
  }
  if ( a2.InterruptType == DXGK_INTERRUPT_CRTC_VSYNC )
  {
    if ( (int)v32 >= 0 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 524, &LockHandle);
      if ( (*((_DWORD *)this + 698) & 0x10) != 0 )
      {
        if ( a4 == -3 )
        {
          for ( j = 0; j < *((_DWORD *)this + 418); *(_DWORD *)(*((_QWORD *)this + 514) + 4 * v74) = v9 )
          {
            v74 = j++;
          }
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)this + 514) + 4LL * a4) = v9;
        }
      }
      else
      {
        **((_DWORD **)this + 514) = v9;
      }
      if ( (_DWORD)v9 == 1 )
      {
        if ( (*((_DWORD *)this + 698) & 0x10) != 0 )
        {
          if ( a4 == -3 )
          {
            for ( k = 0; k < *((_DWORD *)this + 418); *(_QWORD *)(*((_QWORD *)this + 525) + 8 * v76) = 0LL )
            {
              v76 = k++;
            }
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)this + 525) + 8LL * a4) = 0LL;
          }
        }
        else
        {
          **((_QWORD **)this + 525) = 0LL;
        }
      }
      v36 = *((_QWORD *)this + 365);
      if ( v36 && !(_DWORD)v9 && *(_QWORD *)(v36 + 1016) )
      {
        *(_BYTE *)(v36 + 960) = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( (_DWORD)v9 != 2 )
      {
        LOBYTE(v37) = (_DWORD)v9 == 0;
        PoNotifyVSyncChange(v37);
      }
    }
    *((_QWORD *)this + 521) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 520, 0);
    KeLeaveCriticalRegion();
  }
  v38 = (_QWORD *)WdLogNewEntry5_WdTrace(v35);
  LOBYTE(v40) = 0;
  v38[3] = (int)v32;
  InterruptType = a2.InterruptType;
  v38[4] = a2.InterruptType;
  v38[5] = v9;
  if ( (int)v32 < 0 || (_DWORD)v9 != 1 || a2.InterruptType != DXGK_INTERRUPT_CRTC_VSYNC )
  {
    goto LABEL_58;
  }
  v42 = a4;
  if ( a4 == -3 || (v48 = a4, (*((_DWORD *)this + 698) & 0x10) == 0) )
  {
    v48 = 0;
  }
  v39 = (volatile signed __int64 *)(*((_QWORD *)this + 526) + 8LL * v48);
  InterruptType = *v39;
  v40 = _InterlockedCompareExchange64(v39, InterruptType, InterruptType);
  v49 = *((_DWORD *)this + 1056);
  if ( v40 )
  {
    v50.QuadPart = -(v40 * v49);
  }
  else
  {
    v50.QuadPart = -166667 * v49;
  }
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  if ( (*((_DWORD *)this + 698) & 0x10) == 0 )
  {
    v51 = (_KDPC *)*((_QWORD *)this + 516);
    v52 = (_KTIMER *)*((_QWORD *)this + 515);
LABEL_88:
    KeSetTimer(v52, v50, v51);
    goto LABEL_58;
  }
  if ( a4 != -3 )
  {
    v51 = (_KDPC *)(((unsigned __int64)a4 << 6) + *((_QWORD *)this + 516));
    v52 = (_KTIMER *)(*((_QWORD *)this + 515) + ((unsigned __int64)a4 << 6));
    goto LABEL_88;
  }
  if ( !*((_DWORD *)this + 418) )
  {
    goto LABEL_59;
  }
  do
  {
    KeSetTimer(
      (PKTIMER)(*((_QWORD *)this + 515) + ((unsigned __int64)v7 << 6)),
      v50,
      (PKDPC)(((unsigned __int64)v7 << 6) + *((_QWORD *)this + 516)));
    ++v7;
  }
  while ( v7 < *((_DWORD *)this + 418) );
LABEL_58:
  v42 = a4;
LABEL_59:
  if ( bTracingEnabled
    && a2.InterruptType == DXGK_INTERRUPT_CRTC_VSYNC
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qqx_EtwWriteTransfer(InterruptType, (__int64)v39, v42, v42, v9, v40);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v82);
  if ( v84 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v82);
  }
  return (unsigned int)v32;
}
