/*
 * XREFs of ?DxgkOpenSynchronizationObjectInternal@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@H@Z
 * Callers:
 *     ?DxgkCddOpenSynchronizationObject@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@@Z
 *     DxgkOpenSynchronizationObject
 * Callees:
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOpenSynchronizationObjectInternal(
        struct _D3DKMT_OPENSYNCHRONIZATIONOBJECT *a1,
        int a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r14
  D3DKMT_HANDLE hSharedHandle; // esi
  struct DXGGLOBAL *Global; // rax
  PERESOURCE *v10; // rax
  int v11; // esi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // r8
  struct _D3DKMT_OPENSYNCHRONIZATIONOBJECT *v22; // rax
  _DWORD *p_hSyncObject; // rdx
  PERESOURCE *v24; // rax
  struct DXGADAPTERSYNCOBJECT *v25[2]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v26[16]; // [rsp+60h] [rbp-48h] BYREF
  int v27; // [rsp+70h] [rbp-38h] BYREF
  __int64 v28; // [rsp+78h] [rbp-30h]
  char v29; // [rsp+80h] [rbp-28h]
  unsigned int v30; // [rsp+C0h] [rbp+18h] BYREF
  struct DXGSYNCOBJECT *v31; // [rsp+C8h] [rbp+20h] BYREF

  v27 = -1;
  v28 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2050;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2050);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v27, 2050);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v25[1] = Current;
  if ( Current )
  {
    if ( a2 )
    {
      v22 = a1;
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        v22 = (struct _D3DKMT_OPENSYNCHRONIZATIONOBJECT *)MmUserProbeAddress;
      }
      hSharedHandle = v22->hSharedHandle;
    }
    else
    {
      hSharedHandle = a1->hSharedHandle;
    }
    v31 = 0LL;
    v25[0] = 0LL;
    v30 = 0;
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v26, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v26);
    v10 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::OpenSyncObject(v10, hSharedHandle, &v31, &v30, v25);
    if ( v26[8] )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v26);
    }
    if ( v11 < 0 )
    {
      if ( v31 )
      {
        v24 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
        DXGGLOBAL::DestroySyncObject(v24, v31, v30);
      }
    }
    else
    {
      if ( a2 )
      {
        p_hSyncObject = &a1->hSyncObject;
        if ( (unsigned __int64)&a1->hSyncObject >= MmUserProbeAddress )
        {
          p_hSyncObject = (_DWORD *)MmUserProbeAddress;
        }
        *p_hSyncObject = v30;
      }
      else
      {
        a1->hSyncObject = v30;
      }
      if ( bTracingEnabled )
      {
        v13 = v25[0] ? *((_QWORD *)v25[0] + 4) : 0LL;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0ppp_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            &EventOpenSyncObject,
            v12,
            v13,
            v30,
            0LL);
        }
      }
      DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Current + 31);
      v14 = (v30 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v14 < *((_DWORD *)Current + 74) )
      {
        v15 = *((_QWORD *)Current + 35);
        if ( ((v30 >> 25) & 0x60) == (*(_BYTE *)(v15 + 16 * v14 + 8) & 0x60)
          && (*(_DWORD *)(v15 + 16 * v14 + 8) & 0x1F) != 0 )
        {
          v19 = 2 * (((unsigned __int64)v30 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v15 + 16 * (((unsigned __int64)v30 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry1(1LL, 222LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              222LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v19 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v27);
      }
    }
    return (unsigned int)v11;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      LOBYTE(v20) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v27);
      }
    }
    return 3221225485LL;
  }
}
