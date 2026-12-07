/*
 * XREFs of ?PowerRuntimeComponentIdleStateCallback_Worker@DXGADAPTER@@QEAAXKKE@Z
 * Callers:
 *     ?DxgkPowerRuntimeComponentIdleStateCallback@@YAXPEAXKK@Z
 *     ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 *     ?PowerRuntimeComponentIdleStateCallback_Thread@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RecordEnteringIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     ?RecordLeavingIdleFState@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkNotifySharedPowerGraphicsFStateTransition
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::PowerRuntimeComponentIdleStateCallback_Worker(
        DXGADAPTER *this,
        ULONG Component,
        __int64 a3,
        char a4)
{
  char v4; // r13
  __int64 v5; // r15
  unsigned int v6; // r12d
  DXGADAPTER *v7; // rsi
  __int64 v8; // rdi
  char v9; // r15
  _BYTE *v10; // r14
  struct DXGTHREAD *v11; // r15
  struct DXGTHREAD *Current; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  struct DXGPROCESS *v21; // rax
  int v22; // ecx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v25; // rcx
  KIRQL v26; // al
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // [rsp+20h] [rbp-89h]
  KIRQL CurrentIrql; // [rsp+61h] [rbp-48h]
  char v33; // [rsp+62h] [rbp-47h]
  int v35; // [rsp+68h] [rbp-41h]
  unsigned int v36; // [rsp+6Ch] [rbp-3Dh]
  int v37; // [rsp+70h] [rbp-39h] BYREF
  __int64 v38; // [rsp+78h] [rbp-31h]
  char v39; // [rsp+80h] [rbp-29h]
  char v40; // [rsp+88h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+90h] [rbp-19h] BYREF

  v4 = a4;
  v5 = Component;
  v6 = a3;
  v7 = this;
  if ( *((_DWORD *)this + 50) == 1 )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer((__int64)this, &Dxgk_SetPowerComponentFState, a3, this, Component, a3);
    }
    v8 = *((_QWORD *)v7 + 378) + 520 * v5;
    if ( !v4 && *(_BYTE *)(v8 + 360) )
    {
      v33 = 0;
      v10 = (_BYTE *)(v8 + 359);
    }
    else
    {
      v33 = 1;
      if ( (*((int *)v7 + 638) >= 0x2000 || *((_BYTE *)v7 + 2852)) && *(_DWORD *)(v8 + 208) == 3 )
      {
        v9 = 0;
      }
      else
      {
        v9 = 1;
        *(_DWORD *)(v8 + 344) = v6;
      }
      *(_BYTE *)(v8 + 359) = 1;
      if ( v6 )
      {
        this = *(DXGADAPTER **)(v8 + 512);
        if ( this )
        {
          DXGPOWERSTATISTICSTRANSITIONENGINE::RecordEnteringIdleFState((KSPIN_LOCK *)this + 17);
        }
      }
      v10 = (_BYTE *)(v8 + 359);
      if ( v9 )
      {
        v37 = -1;
        v36 = *(_DWORD *)(v8 + 4);
        v38 = 0LL;
        if ( (qword_1C013F870 & 2) != 0 )
        {
          v39 = 1;
          v37 = 5124;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5124);
          }
        }
        else
        {
          v39 = 0;
        }
        DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v37, 5124);
        _InterlockedIncrement((volatile signed __int32 *)v7 + 1153);
        CurrentIrql = KeGetCurrentIrql();
        v11 = 0LL;
        if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), (v11 = Current) != 0LL) )
        {
          v35 = *((_DWORD *)Current + 12);
        }
        else
        {
          v35 = 0;
        }
        v40 = 0;
        if ( KeGetCurrentIrql() < 2u )
        {
          if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
          {
            WdLogSingleEntry1(1LL, 2407LL);
            if ( bTracingEnabled )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
              {
                McTemplateK0zqqzxxxxx_EtwWriteTransfer(v14, v13, v19, 0LL, 2, -1, L"m_pGlobal != NULL", 103, 0, 0, 0, 0);
              }
            }
          }
          v15 = *(_QWORD *)&DXGGLOBAL::m_pGlobal;
          if ( *(_DWORD *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 1684LL) )
          {
            v20 = *((_DWORD *)v7 + 109);
            if ( (v20 & 0x20) == 0 && (v20 & 4) == 0 )
            {
              v21 = DXGPROCESS::GetCurrent(v14, v13);
              if ( v21 )
              {
                if ( (*((_BYTE *)v21 + 424) & 1) == 0 && (*((_DWORD *)v21 + 106) & 2) == 0 )
                {
                  v22 = *(_DWORD *)(v15 + 1684);
                  if ( v22 == 2 || v22 == 1 && *((_BYTE *)v21 + 589) )
                  {
                    Global = DXGGLOBAL::GetGlobal();
                    SessionData = DXGGLOBAL::GetSessionData(Global);
                    if ( SessionData )
                    {
                      v25 = (_KPROCESS *)*((_QWORD *)SessionData + 2340);
                      if ( v25 )
                      {
                        KeStackAttachProcess(v25, &ApcState);
                        v40 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v16 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD))v7 + 104))(*((_QWORD *)v7 + 35), v36, v6);
        if ( v40 )
        {
          KeUnstackDetachProcess(&ApcState);
        }
        if ( CurrentIrql != KeGetCurrentIrql() )
        {
          v26 = KeGetCurrentIrql();
          WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)v7, CurrentIrql, v26);
        }
        if ( v11 && *((_DWORD *)v11 + 12) != v35 )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v11 + 12), v35, 0LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)v7 + 1153);
        if ( (_DWORD)v16 != -1071775466 )
        {
          if ( (_DWORD)v16 )
          {
            WdLogSingleEntry1(2LL, v16);
            if ( bTracingEnabled )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
              {
                McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                  v28,
                  v27,
                  v29,
                  0LL,
                  0,
                  -1,
                  L"Driver returned an invalid NTSTATUS code: 0x%I64x",
                  v16,
                  0,
                  0,
                  0,
                  0);
              }
            }
          }
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
        v10 = (_BYTE *)(v8 + 359);
        if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, a3, v37);
        }
      }
      v4 = a4;
      LODWORD(v5) = Component;
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      LODWORD(v30) = v5;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentFStateEnd,
        a3,
        v7,
        v30);
    }
    if ( (*(_DWORD *)(v8 + 216) & 2) == 0 )
    {
      *v10 = 0;
      if ( !v4 )
      {
        PoFxCompleteIdleState(*((POHANDLE *)v7 + 379), v5);
      }
      if ( v33 )
      {
        if ( !v6 )
        {
          v18 = *(_QWORD *)(v8 + 512);
          if ( v18 )
          {
            DXGPOWERSTATISTICSTRANSITIONENGINE::RecordLeavingIdleFState((KSPIN_LOCK *)(v18 + 136));
          }
        }
        if ( *(_DWORD *)(v8 + 208) == 7 )
        {
          DxgkNotifySharedPowerGraphicsFStateTransition((__int64 *)v7, *(_DWORD *)(v8 + 4), v6, 0);
        }
      }
    }
  }
  else if ( !a4 )
  {
    PoFxCompleteIdleState(*((POHANDLE *)this + 379), Component);
  }
}
