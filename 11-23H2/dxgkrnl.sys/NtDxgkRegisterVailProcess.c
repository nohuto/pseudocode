/*
 * XREFs of NtDxgkRegisterVailProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?AccessCheck@DxgkCompositionObject@@QEBAJKD@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?FlipManagerDwmReleaseFlipManagerObject@@YAXPEAUFlipManagerObject@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNumStartedVirtualGpu@DXGVIRTUALMACHINE@@QEAAIXZ
 *     ?IsFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReferenceVailObject@DXGVIRTUALMACHINE@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?SetVailObject@DXGPROCESS@@QEAAXPEAVDXGVAILOBJECT@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkRegisterVailProcess(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 *v3; // rbx
  struct DXGVAILOBJECT *v4; // rsi
  int NumStartedVirtualGpu; // r15d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct DXGPROCESS *Current; // r14
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  bool v14; // sf
  struct _KTHREAD **v15; // rdi
  struct DXGGLOBAL *Global; // rax
  _QWORD *v17; // rax
  _QWORD *i; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // [rsp+50h] [rbp-78h] BYREF
  __int64 v24; // [rsp+58h] [rbp-70h]
  char v25; // [rsp+60h] [rbp-68h]
  _BYTE v26[24]; // [rsp+68h] [rbp-60h] BYREF
  _BYTE v27[24]; // [rsp+80h] [rbp-48h] BYREF
  __int128 v28; // [rsp+98h] [rbp-30h] BYREF

  v3 = (__int128 *)a1;
  v23 = -1;
  v24 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2214;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2214);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v23, 2214);
  v4 = 0LL;
  NumStartedVirtualGpu = 0;
  if ( DXGVAILOBJECT::IsFeatureEnabled() )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (__int128 *)MmUserProbeAddress;
    }
    v28 = *v3;
    Current = DXGPROCESS::GetCurrent(MmUserProbeAddress, v6);
    if ( Current )
    {
      KeEnterCriticalRegion();
      v11 = -1073741275;
      v15 = 0LL;
      Global = DXGGLOBAL::GetGlobal();
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v26,
        (struct _KTHREAD **)Global + 61);
      v17 = (_QWORD *)((char *)DXGGLOBAL::GetGlobal() + 1720);
      for ( i = (_QWORD *)*v17; i != v17; i = (_QWORD *)*i )
      {
        v19 = i[35] - v28;
        if ( !v19 )
        {
          v19 = i[36] - *((_QWORD *)&v28 + 1);
        }
        if ( !v19 )
        {
          v15 = (struct _KTHREAD **)(i - 1);
          break;
        }
      }
      DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v26);
      if ( v15 )
      {
        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v27, v15 + 8);
        v4 = DXGVIRTUALMACHINE::ReferenceVailObject(v15);
        if ( v4 )
        {
          NumStartedVirtualGpu = DXGVIRTUALMACHINE::GetNumStartedVirtualGpu(v15);
          v11 = 0;
        }
        DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v27);
      }
      if ( v11 >= 0 )
      {
        v21 = DxgkCompositionObject::AccessCheck(v4);
        v11 = v21;
        if ( v21 < 0 )
        {
          WdLogSingleEntry1(3LL, v21);
        }
        if ( v11 >= 0 )
        {
          DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v26);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v26);
          DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)&v28, Current);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v28);
          DXGPROCESS::SetVailObject(Current, v4);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v28);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v26);
          *((_DWORD *)v4 + 34) = PsGetCurrentProcessSessionId(v22);
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, v11);
      }
      if ( !NumStartedVirtualGpu )
      {
        v11 = -1071775727;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v20) + 24) = -1071775727LL;
      }
      if ( v4 )
      {
        FlipManagerDwmReleaseFlipManagerObject(v4);
      }
      KeLeaveCriticalRegion();
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
      if ( !v25 )
      {
        return (unsigned int)v11;
      }
      v14 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    }
    else
    {
      v11 = -1073741786;
      WdLogSingleEntry1(2LL, -1073741786LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid process context. Returning 0x%I64x",
        -1073741786LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
      if ( !v25 )
      {
        return (unsigned int)v11;
      }
      LOBYTE(v12) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v14 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    }
    if ( v14 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v23);
    }
    return (unsigned int)v11;
  }
  WdLogSingleEntry1(3LL, 782LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v23);
    }
  }
  return 3221225659LL;
}
