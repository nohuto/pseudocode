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
  __int64 v5; // rdx
  __int64 v6; // rcx
  KPROCESSOR_MODE v7; // si
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rdx
  ULONG64 v11; // rax
  BOOL v12; // r13d
  HANDLE v13; // r12
  NTSTATUS v14; // eax
  int v15; // r14d
  DXGKEYEDMUTEX **v16; // rsi
  DXGKEYEDMUTEX *v17; // rcx
  _DWORD *v18; // rdx
  _DWORD *v19; // rdx
  __int64 v20; // rdx
  struct DXGPROCESS *v21; // r12
  unsigned __int64 *v22; // r13
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v30; // r14
  struct DXGGLOBAL *Global; // rax
  unsigned int v32; // eax
  unsigned int v33; // edx
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  struct DXGGLOBAL *v39; // rax
  __int64 v40; // rax
  __int64 v41; // r9
  __int64 v42; // rdi
  unsigned int v43; // edi
  PERESOURCE *v44; // rax
  unsigned int v45; // [rsp+60h] [rbp-108h] BYREF
  int v46; // [rsp+68h] [rbp-100h] BYREF
  __int64 v47; // [rsp+70h] [rbp-F8h]
  char v48; // [rsp+78h] [rbp-F0h]
  PVOID Object; // [rsp+80h] [rbp-E8h] BYREF
  char v50; // [rsp+88h] [rbp-E0h]
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+90h] [rbp-D8h] BYREF
  PVOID v52; // [rsp+98h] [rbp-D0h]
  char v53[8]; // [rsp+A0h] [rbp-C8h] BYREF
  char v54; // [rsp+A8h] [rbp-C0h]
  struct DXGPROCESS *v55; // [rsp+B0h] [rbp-B8h]
  _DWORD *v56; // [rsp+B8h] [rbp-B0h]
  HANDLE Handle[2]; // [rsp+C0h] [rbp-A8h]
  __int128 v58; // [rsp+D0h] [rbp-98h]
  __int128 v59; // [rsp+E0h] [rbp-88h]
  __int128 v60; // [rsp+F0h] [rbp-78h]
  __int128 v61; // [rsp+100h] [rbp-68h]
  void *v62[2]; // [rsp+110h] [rbp-58h]
  unsigned int v63[18]; // [rsp+120h] [rbp-48h]
  KPROCESSOR_MODE v64; // [rsp+180h] [rbp+18h]
  unsigned int v65; // [rsp+188h] [rbp+20h] BYREF

  v46 = -1;
  v47 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v48 = 1;
    v46 = 2076;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2076);
    }
  }
  else
  {
    v48 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v46, 2076);
  v7 = (unsigned __int8)PsGetCurrentThreadPreviousMode(v6, v5) == 1;
  v64 = v7;
  HandleInformation = 0LL;
  Current = DXGPROCESS::GetCurrent(v9, v8);
  v55 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(3LL, 11751LL);
LABEL_47:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v46);
    }
    return 3221225485LL;
  }
  if ( v7 )
  {
    v11 = a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v11 = MmUserProbeAddress;
    }
    *(_OWORD *)Handle = *(_OWORD *)v11;
    v58 = *(_OWORD *)(v11 + 16);
    v59 = *(_OWORD *)(v11 + 32);
    v60 = *(_OWORD *)(v11 + 48);
    v61 = *(_OWORD *)(v11 + 64);
    *(_OWORD *)v62 = *(_OWORD *)(v11 + 80);
    *(_QWORD *)v63 = *(_QWORD *)(v11 + 96);
  }
  else
  {
    *(_OWORD *)Handle = *(_OWORD *)a1;
    v58 = *(_OWORD *)(a1 + 16);
    v59 = *(_OWORD *)(a1 + 32);
    v60 = *(_OWORD *)(a1 + 48);
    v61 = *(_OWORD *)(a1 + 64);
    *(_OWORD *)v62 = *(_OWORD *)(a1 + 80);
    *(_QWORD *)v63 = *(_QWORD *)(a1 + 96);
  }
  v12 = 0;
  v56 = (_DWORD *)((char *)Current + 424);
  if ( (*((_DWORD *)Current + 106) & 0x10) != 0 )
  {
    v30 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 4);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
      (DXGAUTOPUSHLOCKFASTSHARED *)&Object,
      (struct DXGGLOBAL *)((char *)Global + 40));
    v32 = ((unsigned int)a2 >> 6) & 0xFFFFFF;
    if ( v32 < *(_DWORD *)(v30 + 16) )
    {
      v33 = *(_DWORD *)(*(_QWORD *)v30 + 16LL * v32 + 8);
      if ( (unsigned int)a2 >> 30 == ((v33 >> 5) & 3) && (v33 & 0x2000) == 0 )
      {
        v34 = v33 & 0x1F;
        if ( v34 )
        {
          if ( v34 == 4 )
          {
            v16 = *(DXGKEYEDMUTEX ***)(*(_QWORD *)v30 + 16LL * v32);
            goto LABEL_44;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v16 = 0LL;
LABEL_44:
    v52 = v16;
    if ( v16 )
    {
      if ( v50 )
      {
        _InterlockedDecrement((volatile signed __int32 *)Object + 4);
        ExReleasePushLockSharedEx((PULONG_PTR)Object, 0);
        KeLeaveCriticalRegion();
      }
      goto LABEL_12;
    }
    WdLogSingleEntry1(3LL, a2);
    if ( v50 )
    {
      _InterlockedDecrement((volatile signed __int32 *)Object + 4);
      ExReleasePushLockSharedEx((PULONG_PTR)Object, 0);
      KeLeaveCriticalRegion();
    }
    goto LABEL_47;
  }
  Object = 0LL;
  v13 = Handle[1];
  v14 = ObReferenceObjectByHandle(
          Handle[1],
          0x20000u,
          g_pDxgkSharedAllocationObjectType,
          v7,
          &Object,
          &HandleInformation);
  v15 = v14;
  v16 = (DXGKEYEDMUTEX **)Object;
  v52 = Object;
  if ( v14 != STATUS_OBJECT_TYPE_MISMATCH )
  {
    if ( v14 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v13, v14);
LABEL_31:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
      if ( v48 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v46);
        }
      }
      return (unsigned int)v15;
    }
    v12 = (HandleInformation.GrantedAccess & 1) == 0;
LABEL_12:
    v65 = 0;
    v45 = 0;
    v17 = v16[3];
    if ( !v17 || (v15 = DXGKEYEDMUTEX::Open(v17, &v65, (char *)v62[1], v63[0], 1), v15 >= 0) )
    {
      if ( v16[4] )
      {
        v39 = DXGGLOBAL::GetGlobal();
        DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v53, v39, 0);
        DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v53);
        v15 = DXGSYNCOBJECT::Open(v16[4], 0LL, 0LL, 0LL, &v45, 0LL, 0LL, 0, 0LL, 0, DXGDEVICE::DestroyFlagsDefault);
        if ( v15 < 0 )
        {
          if ( v54 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v53);
          }
          goto LABEL_28;
        }
        if ( v54 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v53);
        }
      }
      if ( v64 )
      {
        v18 = (_DWORD *)(a1 + 84);
        if ( a1 + 84 >= MmUserProbeAddress )
        {
          v18 = (_DWORD *)MmUserProbeAddress;
        }
        *v18 = v65;
        v19 = (_DWORD *)(a1 + 100);
        if ( a1 + 100 >= MmUserProbeAddress )
        {
          v19 = (_DWORD *)MmUserProbeAddress;
        }
        *v19 = v45;
      }
      else
      {
        *(_DWORD *)(a1 + 84) = v65;
        *(_DWORD *)(a1 + 100) = v45;
      }
      v15 = OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(a1, 0LL, (__int64)v16, v12);
      if ( v15 >= 0 )
      {
        v21 = v55;
        v22 = (unsigned __int64 *)((char *)v55 + 248);
        DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)v55 + 31);
        v23 = (v45 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v23 < *((_DWORD *)v21 + 74) )
        {
          v24 = *((_QWORD *)v21 + 35);
          if ( ((v45 >> 25) & 0x60) == (*(_BYTE *)(v24 + 16 * v23 + 8) & 0x60)
            && (*(_DWORD *)(v24 + 16 * v23 + 8) & 0x1F) != 0 )
          {
            v25 = 2 * (((unsigned __int64)v45 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v24 + 16 * (((unsigned __int64)v45 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
            *(_DWORD *)(*((_QWORD *)v21 + 35) + 8 * v25 + 8) &= ~0x2000u;
          }
        }
        v22[1] = 0LL;
        ExReleasePushLockExclusiveEx(v22, 0);
        KeLeaveCriticalRegion();
        v26 = v65;
        if ( v65 )
        {
          DXGPUSHLOCK::AcquireExclusive(v22);
          v40 = ((unsigned int)v26 >> 6) & 0xFFFFFF;
          if ( (unsigned int)v40 < *((_DWORD *)v21 + 74) )
          {
            v41 = *((_QWORD *)v21 + 35);
            if ( (((unsigned int)v26 >> 25) & 0x60) == (*(_BYTE *)(v41 + 16 * v40 + 8) & 0x60)
              && (*(_DWORD *)(v41 + 16 * v40 + 8) & 0x1F) != 0 )
            {
              v42 = 2 * ((v26 >> 6) & 0xFFFFFF);
              if ( (*(_DWORD *)(v41 + 8 * v42 + 8) & 0x2000) == 0 )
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
              *(_DWORD *)(*((_QWORD *)v21 + 35) + 8 * v42 + 8) &= ~0x2000u;
            }
          }
          v22[1] = 0LL;
          ExReleasePushLockExclusiveEx(v22, 0);
          KeLeaveCriticalRegion();
        }
      }
    }
LABEL_28:
    if ( v15 < 0 )
    {
      if ( v65 )
      {
        DXGKEYEDMUTEX::DestroyLocal(v65, v20);
      }
      v43 = v45;
      if ( v45 )
      {
        v44 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
        DXGGLOBAL::DestroySyncObject(v44, v16[4], v43);
      }
    }
    if ( (*v56 & 0x10) == 0 )
    {
      ObfDereferenceObject(v16);
    }
    goto LABEL_31;
  }
  WdLogSingleEntry2(3LL, (__int64)v13, -1073741788LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
  if ( v48 )
  {
    LOBYTE(v37) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v46);
    }
  }
  return 3221225508LL;
}
