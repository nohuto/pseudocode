/*
 * XREFs of DxgkOpenResourceFromNtHandleInternal
 * Callers:
 *     ?VmBusOpenResource@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkOpenResourceFromNtHandle
 * Callees:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOpenResourceFromNtHandleInternal(ULONG64 a1, __int64 a2, __int64 a3)
{
  KPROCESSOR_MODE v5; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rdx
  ULONG64 v9; // rax
  BOOL v10; // r13d
  HANDLE v11; // r12
  NTSTATUS v12; // eax
  int v13; // r14d
  DXGKEYEDMUTEX **v14; // rsi
  DXGKEYEDMUTEX *v15; // rcx
  _DWORD *v16; // rdx
  _DWORD *v17; // rdx
  __int64 v18; // rdx
  struct DXGPROCESS *v19; // r12
  unsigned __int64 *v20; // r13
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v28; // r14
  struct DXGGLOBAL *Global; // rax
  unsigned int v30; // eax
  unsigned int v31; // edx
  int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  struct DXGGLOBAL *v37; // rax
  __int64 v38; // rax
  __int64 v39; // r9
  __int64 v40; // rdi
  unsigned int v41; // edi
  PERESOURCE *v42; // rax
  unsigned int v43; // [rsp+60h] [rbp-108h] BYREF
  int v44; // [rsp+68h] [rbp-100h] BYREF
  __int64 v45; // [rsp+70h] [rbp-F8h]
  char v46; // [rsp+78h] [rbp-F0h]
  PVOID Object; // [rsp+80h] [rbp-E8h] BYREF
  char v48; // [rsp+88h] [rbp-E0h]
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+90h] [rbp-D8h] BYREF
  PVOID v50; // [rsp+98h] [rbp-D0h]
  char v51[8]; // [rsp+A0h] [rbp-C8h] BYREF
  char v52; // [rsp+A8h] [rbp-C0h]
  struct DXGPROCESS *v53; // [rsp+B0h] [rbp-B8h]
  _DWORD *v54; // [rsp+B8h] [rbp-B0h]
  HANDLE Handle[2]; // [rsp+C0h] [rbp-A8h]
  __int128 v56; // [rsp+D0h] [rbp-98h]
  __int128 v57; // [rsp+E0h] [rbp-88h]
  __int128 v58; // [rsp+F0h] [rbp-78h]
  __int128 v59; // [rsp+100h] [rbp-68h]
  void *v60[2]; // [rsp+110h] [rbp-58h]
  unsigned int v61[18]; // [rsp+120h] [rbp-48h]
  KPROCESSOR_MODE v62; // [rsp+180h] [rbp+18h]
  unsigned int v63; // [rsp+188h] [rbp+20h] BYREF

  v44 = -1;
  v45 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v46 = 1;
    v44 = 2076;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2076);
    }
  }
  else
  {
    v46 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v44, 2076);
  v5 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  v62 = v5;
  HandleInformation = 0LL;
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v53 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(3LL, 11751LL);
LABEL_47:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v44);
    }
    return 3221225485LL;
  }
  if ( v5 )
  {
    v9 = a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v9 = MmUserProbeAddress;
    }
    *(_OWORD *)Handle = *(_OWORD *)v9;
    v56 = *(_OWORD *)(v9 + 16);
    v57 = *(_OWORD *)(v9 + 32);
    v58 = *(_OWORD *)(v9 + 48);
    v59 = *(_OWORD *)(v9 + 64);
    *(_OWORD *)v60 = *(_OWORD *)(v9 + 80);
    *(_QWORD *)v61 = *(_QWORD *)(v9 + 96);
  }
  else
  {
    *(_OWORD *)Handle = *(_OWORD *)a1;
    v56 = *(_OWORD *)(a1 + 16);
    v57 = *(_OWORD *)(a1 + 32);
    v58 = *(_OWORD *)(a1 + 48);
    v59 = *(_OWORD *)(a1 + 64);
    *(_OWORD *)v60 = *(_OWORD *)(a1 + 80);
    *(_QWORD *)v61 = *(_QWORD *)(a1 + 96);
  }
  v10 = 0;
  v54 = (_DWORD *)((char *)Current + 424);
  if ( (*((_DWORD *)Current + 106) & 0x10) != 0 )
  {
    v28 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 4);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
      (DXGAUTOPUSHLOCKFASTSHARED *)&Object,
      (struct DXGGLOBAL *)((char *)Global + 40));
    v30 = ((unsigned int)a2 >> 6) & 0xFFFFFF;
    if ( v30 < *(_DWORD *)(v28 + 16) )
    {
      v31 = *(_DWORD *)(*(_QWORD *)v28 + 16LL * v30 + 8);
      if ( (unsigned int)a2 >> 30 == ((v31 >> 5) & 3) && (v31 & 0x2000) == 0 )
      {
        v32 = v31 & 0x1F;
        if ( v32 )
        {
          if ( v32 == 4 )
          {
            v14 = *(DXGKEYEDMUTEX ***)(*(_QWORD *)v28 + 16LL * v30);
            goto LABEL_44;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v14 = 0LL;
LABEL_44:
    v50 = v14;
    if ( v14 )
    {
      if ( v48 )
      {
        _InterlockedDecrement((volatile signed __int32 *)Object + 4);
        ExReleasePushLockSharedEx((PULONG_PTR)Object, 0);
        KeLeaveCriticalRegion();
      }
      goto LABEL_12;
    }
    WdLogSingleEntry1(3LL, a2);
    if ( v48 )
    {
      _InterlockedDecrement((volatile signed __int32 *)Object + 4);
      ExReleasePushLockSharedEx((PULONG_PTR)Object, 0);
      KeLeaveCriticalRegion();
    }
    goto LABEL_47;
  }
  Object = 0LL;
  v11 = Handle[1];
  v12 = ObReferenceObjectByHandle(
          Handle[1],
          0x20000u,
          g_pDxgkSharedAllocationObjectType,
          v5,
          &Object,
          &HandleInformation);
  v13 = v12;
  v14 = (DXGKEYEDMUTEX **)Object;
  v50 = Object;
  if ( v12 != STATUS_OBJECT_TYPE_MISMATCH )
  {
    if ( v12 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v11, v12);
LABEL_31:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
      if ( v46 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v44);
        }
      }
      return (unsigned int)v13;
    }
    v10 = (HandleInformation.GrantedAccess & 1) == 0;
LABEL_12:
    v63 = 0;
    v43 = 0;
    v15 = v14[3];
    if ( !v15 || (v13 = DXGKEYEDMUTEX::Open(v15, &v63, (char *)v60[1], v61[0], 1), v13 >= 0) )
    {
      if ( v14[4] )
      {
        v37 = DXGGLOBAL::GetGlobal();
        DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v51, v37, 0);
        DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v51);
        v13 = DXGSYNCOBJECT::Open(v14[4], 0LL, 0LL, 0LL, &v43, 0LL, 0LL, 0, 0LL, 0, DXGDEVICE::DestroyFlagsDefault);
        if ( v13 < 0 )
        {
          if ( v52 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v51);
          }
          goto LABEL_28;
        }
        if ( v52 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v51);
        }
      }
      if ( v62 )
      {
        v16 = (_DWORD *)(a1 + 84);
        if ( a1 + 84 >= MmUserProbeAddress )
        {
          v16 = (_DWORD *)MmUserProbeAddress;
        }
        *v16 = v63;
        v17 = (_DWORD *)(a1 + 100);
        if ( a1 + 100 >= MmUserProbeAddress )
        {
          v17 = (_DWORD *)MmUserProbeAddress;
        }
        *v17 = v43;
      }
      else
      {
        *(_DWORD *)(a1 + 84) = v63;
        *(_DWORD *)(a1 + 100) = v43;
      }
      v13 = OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(a1, 0LL, (__int64)v14, v10);
      if ( v13 >= 0 )
      {
        v19 = v53;
        v20 = (unsigned __int64 *)((char *)v53 + 248);
        DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)v53 + 31);
        v21 = (v43 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v21 < *((_DWORD *)v19 + 74) )
        {
          v22 = *((_QWORD *)v19 + 35);
          if ( ((v43 >> 25) & 0x60) == (*(_BYTE *)(v22 + 16 * v21 + 8) & 0x60)
            && (*(_DWORD *)(v22 + 16 * v21 + 8) & 0x1F) != 0 )
          {
            v23 = 2 * (((unsigned __int64)v43 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v22 + 16 * (((unsigned __int64)v43 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
            *(_DWORD *)(*((_QWORD *)v19 + 35) + 8 * v23 + 8) &= ~0x2000u;
          }
        }
        v20[1] = 0LL;
        ExReleasePushLockExclusiveEx(v20, 0);
        KeLeaveCriticalRegion();
        v24 = v63;
        if ( v63 )
        {
          DXGPUSHLOCK::AcquireExclusive(v20);
          v38 = ((unsigned int)v24 >> 6) & 0xFFFFFF;
          if ( (unsigned int)v38 < *((_DWORD *)v19 + 74) )
          {
            v39 = *((_QWORD *)v19 + 35);
            if ( (((unsigned int)v24 >> 25) & 0x60) == (*(_BYTE *)(v39 + 16 * v38 + 8) & 0x60)
              && (*(_DWORD *)(v39 + 16 * v38 + 8) & 0x1F) != 0 )
            {
              v40 = 2 * ((v24 >> 6) & 0xFFFFFF);
              if ( (*(_DWORD *)(v39 + 8 * v40 + 8) & 0x2000) == 0 )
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
              *(_DWORD *)(*((_QWORD *)v19 + 35) + 8 * v40 + 8) &= ~0x2000u;
            }
          }
          v20[1] = 0LL;
          ExReleasePushLockExclusiveEx(v20, 0);
          KeLeaveCriticalRegion();
        }
      }
    }
LABEL_28:
    if ( v13 < 0 )
    {
      if ( v63 )
      {
        DXGKEYEDMUTEX::DestroyLocal(v63, v18);
      }
      v41 = v43;
      if ( v43 )
      {
        v42 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
        DXGGLOBAL::DestroySyncObject(v42, v14[4], v41);
      }
    }
    if ( (*v54 & 0x10) == 0 )
    {
      ObfDereferenceObject(v14);
    }
    goto LABEL_31;
  }
  WdLogSingleEntry2(3LL, (__int64)v11, -1073741788LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
  if ( v46 )
  {
    LOBYTE(v35) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v44);
    }
  }
  return 3221225508LL;
}
