/*
 * XREFs of NtDxgkVailPromoteCompositionSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DxgkCreateRemoteCompositionSurfaceObjectForPairing@@YAJPEAVCompositionSurfaceObject@@PEAPEAUIPairedSurfaceObject@@PEAPEAX@Z
 *     ?FlipManagerDwmReleaseFlipManagerObject@@YAXPEAUFlipManagerObject@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?Pair@CompositionSurfaceObject@@QEAAJPEAUIPairedSurfaceObject@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReferenceDwmProcess@DXGSESSIONDATA@@QEAAJPEAPEAU_EPROCESS@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnPair@CCompositionSurface@@QEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkGetSessionTokenManager
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkVailPromoteCompositionSurface(void *a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // sf
  int v11; // ebx
  __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // r8
  struct FlipManagerObject *v15; // r13
  _KPROCESS *v16; // r12
  DXGSESSIONMGR *v17; // rbx
  __int64 v18; // rcx
  unsigned int CurrentProcessSessionId; // eax
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  int v21; // eax
  unsigned __int8 v22; // r15
  struct IPairedSurfaceObject *v23; // r12
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v28; // [rsp+50h] [rbp-C8h] BYREF
  PVOID Object; // [rsp+58h] [rbp-C0h] BYREF
  int v30; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-B0h]
  char v32; // [rsp+70h] [rbp-A8h]
  struct IPairedSurfaceObject *v33; // [rsp+78h] [rbp-A0h] BYREF
  struct FlipManagerObject *v34; // [rsp+80h] [rbp-98h] BYREF
  void *v35; // [rsp+88h] [rbp-90h] BYREF
  _BYTE v36[16]; // [rsp+98h] [rbp-80h] BYREF
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-70h] BYREF
  char v38; // [rsp+D8h] [rbp-40h]

  v30 = -1;
  v31 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v32 = 1;
    v30 = 2215;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2215);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v30, 2215);
  v34 = 0LL;
  v35 = 0LL;
  if ( !a1 || !a2 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid parameters. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      LOBYTE(v8) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_47:
      if ( v10 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v30);
      }
    }
    return 3221225485LL;
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_47;
    }
    return 3221225485LL;
  }
  KeEnterCriticalRegion();
  DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v36, Current);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v36);
  v11 = (*((_DWORD *)Current + 106) >> 2) & 1;
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v36);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v36);
  if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 120) && v11 )
  {
    v28 = 0LL;
    LODWORD(v12) = DxgkGetSessionTokenManager(&v28);
    v13 = v28;
    if ( (int)v12 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 32LL))(v28);
      LODWORD(v12) = CompositionSurfaceObject::ResolveHandle(a1, 2u, v14, &v34);
      v15 = v34;
      if ( (int)v12 >= 0 )
      {
        v33 = 0LL;
        v16 = 0LL;
        Object = 0LL;
        v17 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
        CurrentProcessSessionId = PsGetCurrentProcessSessionId(v18);
        SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v17, CurrentProcessSessionId);
        if ( SessionDataForSpecifiedSession )
        {
          LODWORD(v12) = DXGSESSIONDATA::ReferenceDwmProcess(
                           SessionDataForSpecifiedSession,
                           (struct _EPROCESS **)&Object);
          v16 = (_KPROCESS *)Object;
        }
        else
        {
          LODWORD(v12) = -1073741790;
          WdLogSingleEntry1(2LL, -1073741790LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Fail to reference Dwm process. Returning 0x%I64x",
            -1073741790LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (int)v12 >= 0 )
        {
          v38 = 0;
          CPROCESSATTACHHELPER::Attach(&ApcState, v16);
          v21 = DxgkCreateRemoteCompositionSurfaceObjectForPairing(v15, &v33, &v35);
          v12 = v21;
          if ( v21 >= 0 )
          {
            v22 = 0;
            v23 = v33;
            do
            {
              v24 = CompositionSurfaceObject::Pair(v15, v23);
              v12 = v24;
              if ( v24 == -1073740528 )
              {
                if ( v22 )
                {
                  LODWORD(v12) = -1073741823;
                  WdLogSingleEntry1(3LL, -1073741823LL);
                }
                else
                {
                  WdLogSingleEntry1(3LL, 1480LL);
                  if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)v15 + 6) >= 0 )
                  {
                    CCompositionSurface::UnPair((struct FlipManagerObject *)((char *)v15 + 40));
                    CPushLock::ReleaseLock((struct FlipManagerObject *)((char *)v15 + 48));
                  }
                  v22 = 1;
                }
              }
              else if ( v24 < 0 )
              {
                WdLogSingleEntry2(2LL, v24, v22);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Fail on CompositionSurfaceObject::Pair. Returning 0x%I64x",
                  v12,
                  v22,
                  0LL,
                  0LL,
                  0LL);
                (*(void (__fastcall **)(struct IPairedSurfaceObject *))(*(_QWORD *)v23 + 16LL))(v23);
              }
            }
            while ( (_DWORD)v12 == -1073740528 );
            v33 = 0LL;
            v13 = v28;
            v16 = (_KPROCESS *)Object;
          }
          else
          {
            WdLogSingleEntry1(2LL, v21);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Fail on DxgkCreateRemoteCompositionSurfaceObjectForPairing. Returning 0x%I64x",
              v12,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( v38 )
          {
            KeUnstackDetachProcess(&ApcState);
            v38 = 0;
          }
        }
        if ( v16 )
        {
          ObfDereferenceObject(v16);
          Object = 0LL;
        }
        FlipManagerDwmReleaseFlipManagerObject(v15);
        v34 = 0LL;
      }
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      v28 = 0LL;
    }
  }
  else
  {
    LODWORD(v12) = -1073741790;
  }
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (_QWORD *)MmUserProbeAddress;
  }
  *a2 = v35;
  KeLeaveCriticalRegion();
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
  if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v30);
  }
  return (unsigned int)v12;
}
