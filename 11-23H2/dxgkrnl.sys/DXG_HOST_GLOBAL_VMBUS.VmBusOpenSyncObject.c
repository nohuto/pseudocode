/*
 * XREFs of ?VmBusOpenSyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AddReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusOpenSyncObject(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rdi
  __int64 v4; // rbx
  unsigned int v5; // esi
  __int64 v6; // r14
  unsigned int v7; // edx
  int v8; // r8d
  int EntryType; // ebx
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  const wchar_t *v14; // r9
  __int64 v15; // rax
  DXGSHAREDVMOBJECT *v16; // rsi
  DXGSYNCOBJECT *v17; // rbx
  struct DXGGLOBAL *Global; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned __int64 v22; // rbx
  struct DXGPROCESS *v23; // r14
  unsigned __int64 *v24; // r15
  unsigned int v25; // ecx
  __int64 v26; // r8
  int v27; // edx
  __int64 v28; // rbx
  unsigned int v29; // edx
  struct _KTHREAD **v30; // r8
  struct DXGDEVICE *v31; // rbx
  __int64 v32; // r9
  struct DXGGLOBAL *v33; // rax
  __int64 v34; // r14
  unsigned int v35; // ebx
  unsigned int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rbx
  __int64 v39; // r14
  unsigned int v40; // ebx
  unsigned int v41; // eax
  __int64 v42; // r8
  int v43; // ecx
  DXGSYNCOBJECT *v44; // rbx
  struct ADAPTER_RENDER *v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rcx
  struct DXGPROCESS *v48; // rax
  unsigned __int64 v49; // rbx
  struct DXGPROCESS *v50; // rsi
  unsigned __int64 *v51; // r14
  unsigned int v52; // ecx
  __int64 v53; // r8
  int v54; // edx
  __int64 v55; // rbx
  struct DXGGLOBAL *v56; // rax
  PERESOURCE *v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  struct DXGPROCESS *v60; // rax
  unsigned __int64 v61; // rbx
  struct DXGPROCESS *v62; // rsi
  unsigned __int64 *v63; // r14
  unsigned int v64; // ecx
  __int64 v65; // r8
  int v66; // edx
  __int64 v67; // rbx
  unsigned int v69; // [rsp+40h] [rbp-C8h]
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS v70; // [rsp+58h] [rbp-B0h]
  struct DXGDEVICE *v71; // [rsp+68h] [rbp-A0h] BYREF
  void *v72; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v73[2]; // [rsp+78h] [rbp-90h] BYREF
  struct DXGDEVICE *v74; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v75[16]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v76[24]; // [rsp+A0h] [rbp-68h] BYREF
  struct DXGSYNCOBJECT *v77; // [rsp+B8h] [rbp-50h] BYREF
  char v78; // [rsp+C0h] [rbp-48h]
  struct DXGADAPTERSYNCOBJECT *v79; // [rsp+C8h] [rbp-40h] BYREF
  struct DXGADAPTERSYNCOBJECT *v80; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v81[4]; // [rsp+D8h] [rbp-30h] BYREF
  void *v82; // [rsp+E8h] [rbp-20h]
  _BYTE v83[8]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v84[64]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v85[88]; // [rsp+140h] [rbp+38h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  v3 = (_DWORD *)v2;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 36) &= ~2u;
    v4 = *((_QWORD *)a1 + 12);
    *(_OWORD *)v81 = 0LL;
    v82 = 0LL;
    v5 = *(_DWORD *)(v2 + 28);
    v6 = v4 + 248;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v4 + 248));
    v7 = (v5 >> 6) & 0xFFFFFF;
    if ( v7 < *(_DWORD *)(v4 + 296)
      && (v8 = *(_DWORD *)(*(_QWORD *)(v4 + 280) + 16LL * v7 + 8),
          ((v5 >> 25) & 0x60) == (*(_BYTE *)(*(_QWORD *)(v4 + 280) + 16LL * v7 + 8) & 0x60))
      && (v8 & 0x2000) == 0
      && (v8 & 0x1F) != 0 )
    {
      EntryType = HMGRTABLE::GetEntryType(v4 + 280, v7);
    }
    else
    {
      EntryType = 0;
    }
    _InterlockedAdd((volatile signed __int32 *)(v6 + 16), 0xFFFFFFFF);
    ExReleasePushLockSharedEx((PULONG_PTR)v6, 0);
    KeLeaveCriticalRegion();
    if ( EntryType == 13 )
    {
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED(
        (DXGHANDLETABLELOCKSHARED *)v76,
        *((struct DXGPROCESS **)a1 + 12));
      v10 = *((_QWORD *)a1 + 12);
      v11 = (v3[7] >> 6) & 0xFFFFFF;
      if ( v11 < *(_DWORD *)(v10 + 296) )
      {
        v12 = *(_QWORD *)(v10 + 280);
        if ( ((v3[7] >> 25) & 0x60) == (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60)
          && (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) == 0 )
        {
          v13 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
          if ( v13 )
          {
            if ( v13 == 13 )
            {
              v16 = *(DXGSHAREDVMOBJECT **)(v12 + 16LL * v11);
              if ( v16 )
              {
                if ( *(_DWORD *)v16 != 4 )
                {
                  WdLogSingleEntry1(2LL, *(int *)v16);
                  v15 = *(int *)v16;
                  v14 = L"Invalid shared vm object type: 0x%I64x";
                  goto LABEL_17;
                }
                v17 = *(DXGSYNCOBJECT **)(*((_QWORD *)v16 + 1) + 32LL);
                if ( v17 )
                {
                  DXGSHAREDVMOBJECT::AddReference(v16);
                  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v76);
                  Global = DXGGLOBAL::GetGlobal();
                  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v77, Global, 0);
                  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)&v77);
                  v81[1] = DXGSYNCOBJECT::Open(
                             v17,
                             0LL,
                             0LL,
                             0LL,
                             v81,
                             0LL,
                             0LL,
                             0,
                             0LL,
                             0,
                             DXGDEVICE::DestroyFlagsDefault);
                  if ( (v81[1] & 0x80000000) == 0 )
                  {
                    Current = DXGPROCESS::GetCurrent(v20, v19);
                    v22 = v81[0];
                    v23 = Current;
                    v24 = (unsigned __int64 *)((char *)Current + 248);
                    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Current + 31);
                    v25 = ((unsigned int)v22 >> 6) & 0xFFFFFF;
                    if ( v25 < *((_DWORD *)v23 + 74) )
                    {
                      v26 = *((_QWORD *)v23 + 35);
                      v27 = *(_DWORD *)(v26 + 16LL * v25 + 8);
                      if ( (((unsigned int)v22 >> 25) & 0x60) == (v27 & 0x60) && (v27 & 0x1F) != 0 )
                      {
                        v28 = 2 * ((v22 >> 6) & 0xFFFFFF);
                        if ( (*(_DWORD *)(v26 + 8 * v28 + 8) & 0x2000) == 0 )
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
                        *(_DWORD *)(*((_QWORD *)v23 + 35) + 8 * v28 + 8) &= ~0x2000u;
                      }
                    }
                    v24[1] = 0LL;
                    ExReleasePushLockExclusiveEx(v24, 0);
                    KeLeaveCriticalRegion();
                  }
                  else
                  {
                    WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Failed to open sync object (0x%I64x), returning 0x%I64x",
                      (unsigned int)v3[7],
                      -1073741811LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  if ( v78 )
                  {
                    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v77);
                  }
                  DXGSHAREDVMOBJECT::ReleaseReference(v16);
                  goto LABEL_84;
                }
                WdLogSingleEntry1(2LL, (unsigned int)v3[7]);
                v14 = L"Cannot open keyed mutex from a shared resource which doesn't include a keyed mutex: 0x%I64x";
LABEL_16:
                v15 = (unsigned int)v3[7];
LABEL_17:
                DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v15, 0LL, 0LL, 0LL, 0LL);
                v81[1] = -1073741811;
                DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v76);
LABEL_84:
                VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v81, 0x18u);
                LOBYTE(v2) = 1;
                return v2;
              }
            }
            else
            {
              WdLogSingleEntry1(2LL, 316LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                316LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
      }
      WdLogSingleEntry1(2LL, (unsigned int)v3[7]);
      v14 = L"Invalid shared vm object handle: 0x%I64x";
      goto LABEL_16;
    }
    v29 = v3[6];
    if ( !v29 )
    {
      v56 = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v76, v56, 0);
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v76);
      v57 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
      v81[1] = DXGGLOBAL::OpenSyncObject(v57, v3[7], &v77, v81, &v80);
      if ( (v81[1] & 0x80000000) == 0 )
      {
        v60 = DXGPROCESS::GetCurrent(v59, v58);
        v61 = v81[0];
        v62 = v60;
        v63 = (unsigned __int64 *)((char *)v60 + 248);
        DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)v60 + 31);
        v64 = ((unsigned int)v61 >> 6) & 0xFFFFFF;
        if ( v64 < *((_DWORD *)v62 + 74) )
        {
          v65 = *((_QWORD *)v62 + 35);
          v66 = *(_DWORD *)(v65 + 16LL * v64 + 8);
          if ( (((unsigned int)v61 >> 25) & 0x60) == (v66 & 0x60) && (v66 & 0x1F) != 0 )
          {
            v67 = 2 * ((v61 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v65 + 8 * v67 + 8) & 0x2000) == 0 )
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
            *(_DWORD *)(*((_QWORD *)v62 + 35) + 8 * v67 + 8) &= ~0x2000u;
          }
        }
        v63[1] = 0LL;
        ExReleasePushLockExclusiveEx(v63, 0);
        KeLeaveCriticalRegion();
      }
      else
      {
        WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to open sync object (0x%I64x), returning 0x%I64x",
          (unsigned int)v3[7],
          -1073741811LL,
          0LL,
          0LL,
          0LL);
      }
      if ( v76[8] )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v76);
      }
      goto LABEL_84;
    }
    v30 = (struct _KTHREAD **)*((_QWORD *)a1 + 11);
    v74 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v71, v29, v30, &v74);
    v31 = v74;
    if ( !v74 )
    {
      WdLogSingleEntry2(2LL, (unsigned int)v3[6], -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
        (unsigned int)v3[6],
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      v81[1] = -1073741811;
LABEL_38:
      if ( v71 && _InterlockedExchangeAdd64((volatile signed __int64 *)v71 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v71 + 2), v71);
      }
      goto LABEL_84;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v73, v74);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v83, (__int64)v31, 0, v32, 0);
    v81[1] = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v83, 0LL);
    if ( (v81[1] & 0x80000000) != 0 )
    {
LABEL_42:
      COREACCESS::~COREACCESS((COREACCESS *)v85);
      COREACCESS::~COREACCESS((COREACCESS *)v84);
      if ( v73[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v73);
      }
      goto LABEL_38;
    }
    v33 = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v75, v33, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v75);
    v34 = *((_QWORD *)a1 + 12);
    v35 = v3[7];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v34 + 248));
    v36 = (v35 >> 6) & 0xFFFFFF;
    if ( v36 < *(_DWORD *)(v34 + 296)
      && (v37 = *(_QWORD *)(v34 + 280), ((v35 >> 25) & 0x60) == (*(_BYTE *)(v37 + 16LL * v36 + 8) & 0x60))
      && (*(_DWORD *)(v37 + 16LL * v36 + 8) & 0x2000) == 0
      && (*(_DWORD *)(v37 + 16LL * v36 + 8) & 0x1F) == 0xB )
    {
      v38 = *(_QWORD *)(v37 + 16LL * v36);
    }
    else
    {
      v38 = 0LL;
    }
    _InterlockedAdd((volatile signed __int32 *)(v34 + 264), 0xFFFFFFFF);
    ExReleasePushLockSharedEx((PULONG_PTR)(v34 + 248), 0);
    KeLeaveCriticalRegion();
    if ( v38 )
    {
      v44 = *(DXGSYNCOBJECT **)(v38 + 32);
      goto LABEL_64;
    }
    v39 = *((_QWORD *)a1 + 12);
    v40 = v3[7];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v39 + 248));
    v41 = (v40 >> 6) & 0xFFFFFF;
    if ( v41 < *(_DWORD *)(v39 + 296) )
    {
      v42 = *(_QWORD *)(v39 + 280);
      if ( ((v40 >> 25) & 0x60) == (*(_BYTE *)(v42 + 16LL * v41 + 8) & 0x60)
        && (*(_DWORD *)(v42 + 16LL * v41 + 8) & 0x2000) == 0 )
      {
        v43 = *(_DWORD *)(v42 + 16LL * v41 + 8) & 0x1F;
        if ( v43 )
        {
          if ( v43 == 8 )
          {
            v44 = *(DXGSYNCOBJECT **)(v42 + 16LL * v41);
LABEL_58:
            _InterlockedAdd((volatile signed __int32 *)(v39 + 264), 0xFFFFFFFF);
            ExReleasePushLockSharedEx((PULONG_PTR)(v39 + 248), 0);
            KeLeaveCriticalRegion();
            if ( !v44 )
            {
              WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Invalid sync object (0x%I64x) specified, returning 0x%I64x",
                (unsigned int)v3[7],
                -1073741811LL,
                0LL,
                0LL,
                0LL);
              v81[1] = -1073741811;
LABEL_60:
              if ( v75[8] )
              {
                DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v75);
              }
              goto LABEL_42;
            }
LABEL_64:
            v70.0 = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)v3[9];
            v45 = (struct ADAPTER_RENDER *)*((_QWORD *)v74 + 2);
            v69 = v3[8];
            v72 = 0LL;
            v81[1] = DXGSYNCOBJECT::Open(v44, v45, v74, 0LL, v81, &v72, (unsigned __int64 *)&v81[2], v69, &v79, 1, v70);
            if ( (v81[1] & 0x80000000) == 0 )
            {
              v48 = DXGPROCESS::GetCurrent(v47, v46);
              v49 = v81[0];
              v50 = v48;
              v51 = (unsigned __int64 *)((char *)v48 + 248);
              DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)v48 + 31);
              v52 = ((unsigned int)v49 >> 6) & 0xFFFFFF;
              if ( v52 < *((_DWORD *)v50 + 74) )
              {
                v53 = *((_QWORD *)v50 + 35);
                v54 = *(_DWORD *)(v53 + 16LL * v52 + 8);
                if ( (((unsigned int)v49 >> 25) & 0x60) == (v54 & 0x60) && (v54 & 0x1F) != 0 )
                {
                  v55 = 2 * ((v49 >> 6) & 0xFFFFFF);
                  if ( (*(_DWORD *)(v53 + 8 * v55 + 8) & 0x2000) == 0 )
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
                  *(_DWORD *)(*((_QWORD *)v50 + 35) + 8 * v55 + 8) &= ~0x2000u;
                }
              }
              v51[1] = 0LL;
              ExReleasePushLockExclusiveEx(v51, 0);
              KeLeaveCriticalRegion();
              v82 = v72;
            }
            else
            {
              WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to open sync object (0x%I64x), returning 0x%I64x",
                (unsigned int)v3[7],
                -1073741811LL,
                0LL,
                0LL,
                0LL);
            }
            goto LABEL_60;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v44 = 0LL;
    goto LABEL_58;
  }
  return v2;
}
