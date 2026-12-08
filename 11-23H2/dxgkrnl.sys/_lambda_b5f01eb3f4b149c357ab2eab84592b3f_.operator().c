/*
 * XREFs of _lambda_b5f01eb3f4b149c357ab2eab84592b3f_::operator()
 * Callers:
 *     _lambda_6c26126ad1bc2cece2687303122ecfc1_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@QEAA@XZ
 *     ?_FillMonitorDeviceInfo@DXGMONITOR@@QEBAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     MonitorGetCCDMonitorID
 *     RtlStringCopyWorkerW
 */

__int64 __fastcall lambda_b5f01eb3f4b149c357ab2eab84592b3f_::operator()(unsigned int **a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v4; // r14
  unsigned int *v5; // rax
  unsigned int *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdi
  DXGFASTMUTEX *v9; // r13
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rsi
  unsigned int *v13; // r15
  __int64 v14; // rdi
  unsigned int v15; // edx
  bool v16; // bl
  bool v17; // r13
  char v18; // r14
  __int64 v19; // r14
  MONITOR_MGR *v20; // rcx
  __int64 v21; // r12
  __int64 v22; // rdx
  _OWORD *v23; // rax
  _OWORD *v24; // rcx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  int v34; // eax
  int v35; // eax
  unsigned int v36; // edx
  int v37; // eax
  unsigned int v38; // edx
  int v39; // eax
  unsigned int v40; // edx
  __int64 v41; // rbx
  __int64 v42; // rax
  _DWORD *v43; // r8
  int v44; // eax
  int v45; // ecx
  bool v46; // al
  int v47; // eax
  __int64 v48; // rbx
  __int64 v49; // rax
  DXGMONITOR *v51; // r13
  char IsVirtualModeSupportDisabled; // bl
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  DXGMONITOR *v56; // rbx
  __int64 v57; // rax
  _DEVICE_OBJECT *v58; // rdx
  NTSTATUS DeviceInterfaces; // eax
  __int64 v60; // rcx
  NTSTATUS v61; // r14d
  int v62; // eax
  int v63; // r14d
  __int64 v64; // rcx
  __int64 v65; // rbx
  int v66; // ecx
  __int64 v67; // rdi
  _OWORD *v68; // rax
  _OWORD *v69; // rcx
  __int64 v70; // rdx
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  int v80; // ecx
  unsigned int v81; // edx
  unsigned int v82; // edx
  __int64 v83; // rax
  int v84; // eax
  unsigned int v85; // edx
  int v86; // ecx
  unsigned int v87; // edx
  int v88; // ecx
  unsigned int v89; // edx
  int v90; // ecx
  unsigned int v91; // edx
  int v92; // ecx
  unsigned int v93; // edx
  int v94; // ecx
  unsigned int v95; // edx
  int v96; // ecx
  unsigned int v97; // edx
  int v98; // ecx
  int v99; // ecx
  int v100; // ecx
  int v101; // ecx
  DXGMONITOR *v102; // [rsp+60h] [rbp-A8h] BYREF
  DXGMONITOR *v103; // [rsp+68h] [rbp-A0h] BYREF
  PZZWSTR SymbolicLinkList; // [rsp+70h] [rbp-98h] BYREF
  __int64 v105; // [rsp+78h] [rbp-90h]
  unsigned int *v106; // [rsp+80h] [rbp-88h]
  DXGMONITOR *v107; // [rsp+88h] [rbp-80h] BYREF
  DXGFASTMUTEX *v108; // [rsp+90h] [rbp-78h]
  __int64 v109; // [rsp+A0h] [rbp-68h]
  _BYTE v110[560]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v111[1088]; // [rsp+2D8h] [rbp+1D0h] BYREF
  DISPLAYCONFIG_TARGET_DEVICE_NAME v112; // [rsp+718h] [rbp+610h] BYREF

  v2 = a2;
  v105 = a2;
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 24));
  v4 = a2 + 136;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v4, 0);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 16));
  if ( *(_DWORD *)(v2 + 200) == 1 && *(_QWORD *)(v2 + 2920) )
  {
    v5 = *a1;
    v7 = **a1;
    v106 = a1[1];
    v6 = v106;
    *v5 = v7 + 1;
    if ( *(_DWORD *)(*(_QWORD *)v6 + 4LL) >= (unsigned int)(v7 + 1) )
    {
      v67 = *(_QWORD *)(*(_QWORD *)v6 + 8LL) + 560 * v7;
      memset(v110, 0, sizeof(v110));
      v68 = (_OWORD *)v67;
      v69 = v110;
      v70 = 4LL;
      do
      {
        v71 = v69[1];
        *v68 = *v69;
        v72 = v69[2];
        v68[1] = v71;
        v73 = v69[3];
        v68[2] = v72;
        v74 = v69[4];
        v68[3] = v73;
        v75 = v69[5];
        v68[4] = v74;
        v76 = v69[6];
        v68[5] = v75;
        v77 = v69[7];
        v69 += 8;
        v68[6] = v76;
        v68 += 8;
        *(v68 - 1) = v77;
        --v70;
      }
      while ( v70 );
      v78 = v69[1];
      *v68 = *v69;
      v79 = v69[2];
      v68[1] = v78;
      v68[2] = v79;
      *(_QWORD *)v67 = *(_QWORD *)(v2 + 404);
      RtlStringCbCopyNW(
        (char *)(v67 + 8),
        0LL,
        *(char **)(*(_QWORD *)(v2 + 1744) + 8LL),
        **(unsigned __int16 **)(v2 + 1744));
      v80 = 0;
      if ( *(_BYTE *)(*(_QWORD *)(v2 + 2920) + 289LL) )
      {
        v80 = 2;
      }
      v81 = v80 | *(_DWORD *)(v67 + 556) & 0xFFFFFFFD;
      *(_DWORD *)(v67 + 556) = v81;
      v82 = (*(_BYTE *)(*(_QWORD *)(v2 + 2920) + 290LL) != 0) | v81 & 0xFFFFFFFE;
      *(_DWORD *)(v67 + 556) = v82;
      v83 = *(_QWORD *)(v2 + 2920);
      if ( *(_BYTE *)(v83 + 289) && *(_BYTE *)(v83 + 290)
        || (v84 = 0, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 216) + 64LL) + 40LL) + 28LL) >= 0x4003u) )
      {
        v84 = 4;
      }
      v85 = v84 | v82 & 0xFFFFFFFB;
      *(_DWORD *)(v67 + 556) = v85;
      *(_DWORD *)(v67 + 528) = *(_DWORD *)(v2 + 2820);
      *(_DWORD *)(v67 + 532) = *(_DWORD *)(*(_QWORD *)(v2 + 2920) + 96LL);
      v86 = 0;
      *(_DWORD *)(v67 + 536) = *(_DWORD *)(v2 + 412);
      *(_DWORD *)(v67 + 540) = *(_DWORD *)(v2 + 416);
      *(_DWORD *)(v67 + 544) = *(_DWORD *)(v2 + 420);
      *(_DWORD *)(v67 + 548) = *(_DWORD *)(v2 + 424);
      *(_DWORD *)(v67 + 552) = *(_DWORD *)(v2 + 428);
      if ( (*(_DWORD *)(v2 + 436) & 1) != 0 )
      {
        v86 = 8;
      }
      v87 = v86 | v85 & 0xFFFFFFF7;
      v88 = 0;
      *(_DWORD *)(v67 + 556) = v87;
      if ( (*(_DWORD *)(v2 + 436) & 2) != 0 )
      {
        v88 = 16;
      }
      v89 = v88 | v87 & 0xFFFFFFEF;
      v90 = 0;
      *(_DWORD *)(v67 + 556) = v89;
      if ( (*(_DWORD *)(v2 + 436) & 8) != 0 )
      {
        v90 = 32;
      }
      v91 = v90 | v89 & 0xFFFFFFDF;
      v92 = 0;
      *(_DWORD *)(v67 + 556) = v91;
      if ( (*(_DWORD *)(v2 + 436) & 0x10) != 0 )
      {
        v92 = 64;
      }
      v93 = v92 | v91 & 0xFFFFFFBF;
      *(_DWORD *)(v67 + 556) = v93;
      v94 = 0;
      if ( (*(_DWORD *)(v2 + 436) & 0x20) != 0 )
      {
        v94 = 128;
      }
      v95 = v94 | v93 & 0xFFFFFF7F;
      v96 = 0;
      *(_DWORD *)(v67 + 556) = v95;
      if ( (*(_DWORD *)(v2 + 436) & 0x100) != 0 )
      {
        v96 = 256;
      }
      v97 = v96 | v95 & 0xFFFFFEFF;
      *(_DWORD *)(v67 + 556) = v97;
      v98 = 0;
      if ( (*(_DWORD *)(v2 + 436) & 0x40000) != 0 )
      {
        v98 = 512;
      }
      *(_DWORD *)(v67 + 556) = v98 | v97 & 0xFFFFFDFF;
    }
    v8 = *(_QWORD *)(*(_QWORD *)(v2 + 2920) + 104LL);
    if ( !v8 )
    {
      WdLogSingleEntry0(1LL);
    }
    v9 = (DXGFASTMUTEX *)(v8 + 40);
    v108 = (DXGFASTMUTEX *)(v8 + 40);
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v8 + 40));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v8 + 120) + 72LL));
    v10 = *(_QWORD *)(v8 + 120);
    v11 = *(_QWORD *)(v10 + 24);
    v109 = v10;
    if ( v11 != v10 + 24 )
    {
      v12 = v11 - 8;
      if ( v12 )
      {
        v13 = a1[2];
        v14 = v10 + 24;
        while ( *(_DWORD *)(*(_QWORD *)v6 + 20LL) < ++*v13 )
        {
LABEL_41:
          v49 = *(_QWORD *)(v12 + 8);
          v12 = v49 - 8;
          if ( v49 == v14 )
          {
            v12 = 0LL;
          }
          if ( !v12 )
          {
            v10 = v109;
            v4 = v2 + 136;
            v9 = v108;
            goto LABEL_45;
          }
        }
        v15 = *(_DWORD *)(v12 + 24);
        v16 = 0;
        v17 = 0;
        v18 = 0;
        if ( v15 == -1 )
        {
LABEL_19:
          v21 = *(_QWORD *)(*(_QWORD *)v106 + 24LL) + 1076LL * (*v13 - 1);
          memset(v111, 0, 0x434uLL);
          v22 = 8LL;
          v23 = v111;
          v24 = (_OWORD *)v21;
          do
          {
            v25 = v23[1];
            *v24 = *v23;
            v26 = v23[2];
            v24[1] = v25;
            v27 = v23[3];
            v24[2] = v26;
            v28 = v23[4];
            v24[3] = v27;
            v29 = v23[5];
            v24[4] = v28;
            v30 = v23[6];
            v24[5] = v29;
            v31 = v23[7];
            v23 += 8;
            v24[6] = v30;
            v24 += 8;
            *(v24 - 1) = v31;
            --v22;
          }
          while ( v22 );
          v32 = v23[1];
          *v24 = *v23;
          v33 = v23[2];
          v34 = *((_DWORD *)v23 + 12);
          v24[1] = v32;
          v24[2] = v33;
          *((_DWORD *)v24 + 12) = v34;
          *(_QWORD *)v21 = *(_QWORD *)(v105 + 404);
          *(_DWORD *)(v21 + 8) = *(_DWORD *)(v12 + 24);
          *(_DWORD *)(v21 + 1052) = *(_DWORD *)(v12 + 92);
          v35 = 4;
          if ( v16 )
          {
            v35 = 0;
          }
          v36 = v35 | *(_DWORD *)(v21 + 1072) & 0xFFFFFFFA | (*(_QWORD *)(v12 + 112) != 0LL);
          v37 = 2;
          if ( v17 )
          {
            v37 = 0;
          }
          v38 = v37 | v36 & 0xFFFFFFFD;
          v39 = 32;
          if ( v18 )
          {
            v39 = 0;
          }
          v40 = v39 | v38 & 0xFFFFFFDF;
          *(_DWORD *)(v21 + 1072) = v40;
          if ( !*(_QWORD *)(v12 + 40) )
          {
            WdLogSingleEntry0(1LL);
            v40 = *(_DWORD *)(v21 + 1072);
          }
          v41 = *(_QWORD *)(*(_QWORD *)(v12 + 40) + 88LL);
          if ( !*(_QWORD *)(v41 + 8) )
          {
            WdLogSingleEntry0(1LL);
            v40 = *(_DWORD *)(v21 + 1072);
          }
          v42 = *(_QWORD *)(*(_QWORD *)(v41 + 8) + 16LL);
          if ( *(_DWORD *)(v42 + 412) == 21299 && *(int *)(*(_QWORD *)(*(_QWORD *)(v42 + 2920) + 16LL) + 2820LL) < 1105 )
          {
            v43 = (_DWORD *)(v12 + 128);
          }
          else
          {
            v43 = (_DWORD *)(v12 + 128);
            if ( *(_DWORD *)(v12 + 128) != -1
              || ((v44 = *(_DWORD *)(v12 + 408), v44 != -1)
                ? (v46 = v44 == 1)
                : (v45 = *(_DWORD *)(v12 + 80), v45 < 14) && v45 >= 4
               || v45 && (v53 = v45 - 1) != 0 && (v54 = v53 - 1) != 0 && (v55 = v54 - 1) != 0 && v55 != 11
                ? (v46 = 0)
                : (v46 = 1),
                  v46) )
            {
              v47 = 16;
LABEL_39:
              *(_DWORD *)(v21 + 1056) = 0;
              *(_DWORD *)(v21 + 1072) = v47 | v40 & 0xFFFFFFEF;
              *(_DWORD *)(v21 + 1060) = *(_DWORD *)(v12 + 124);
              *(_DWORD *)(v21 + 1064) = *v43;
              *(_DWORD *)(v21 + 1068) = *(_DWORD *)(v12 + 100);
              v48 = *(_QWORD *)(v12 + 112);
              if ( !v48 )
              {
                goto LABEL_40;
              }
              memset(&v112, 0, sizeof(v112));
              MONITOR_MGR::AcquireMonitorShared(&v102, v48);
              v56 = v102;
              if ( v102 )
              {
                if ( *((_DWORD *)v102 + 78) == 1 && !*(_BYTE *)(*((_QWORD *)v102 + 25) + 16LL) )
                {
                  WdLogSingleEntry1(7LL, 1LL);
                  RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v102);
                }
                else
                {
                  memset(v112.monitorDevicePath, 0, sizeof(v112.monitorDevicePath));
                  v57 = *((_QWORD *)v102 + 25);
                  v58 = *(_DEVICE_OBJECT **)(v57 + 8);
                  if ( !v58 || !*(_QWORD *)(v57 + 56) )
                  {
LABEL_70:
                    v62 = DXGMONITOR::_FillMonitorDeviceInfo(v56, &v112);
                    v63 = v62;
                    if ( v62 == -1071841279 )
                    {
                      v63 = 0;
                    }
                    else if ( v62 < 0 )
                    {
LABEL_75:
                      ExReleaseResourceLite((PERESOURCE)((char *)v56 + 24));
                      KeLeaveCriticalRegion();
                      if ( v63 >= 0 )
                      {
                        RtlStringCchCopyW((char *)(v21 + 532), 260LL, (char *)v112.monitorDevicePath);
                      }
                      goto LABEL_77;
                    }
                    if ( (*(_BYTE *)&v112.flags.0 & 1) == 0 && !v112.monitorFriendlyDeviceName[0] )
                    {
                      v112.flags.value |= 2u;
                    }
                    goto LABEL_75;
                  }
                  SymbolicLinkList = 0LL;
                  DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_MONITOR, v58, 0, &SymbolicLinkList);
                  if ( DeviceInterfaces < 0 )
                  {
                    *(_QWORD *)(WdLogNewEntry5_WdTrace(v60) + 24) = DeviceInterfaces;
                    RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v102);
                  }
                  else
                  {
                    v61 = RtlStringCopyWorkerW(v112.monitorDevicePath, 0x80uLL, 0LL, SymbolicLinkList, 0x7FFFFFFEuLL);
                    ExFreePoolWithTag(SymbolicLinkList, 0);
                    if ( v61 >= 0 )
                    {
                      v112.monitorDevicePath[1] = 92;
                      goto LABEL_70;
                    }
                    RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v102);
                  }
                }
              }
              else
              {
                WdLogSingleEntry1(2LL, -1073741275LL);
                RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v102);
              }
LABEL_77:
              MonitorGetCCDMonitorID(*(DXGMONITOR ***)(v12 + 112), 260, (unsigned __int16 *)(v21 + 12));
              v64 = 0LL;
              if ( (*(_BYTE *)(v12 + 556) & 0x40) != 0 )
              {
                v64 = 8LL;
              }
              *(_DWORD *)(v21 + 1072) = v64 | *(_DWORD *)(v21 + 1072) & 0xFFFFFFF7;
              v65 = *(_QWORD *)(v12 + 112);
              *(_QWORD *)(WdLogNewEntry5_WdTrace(v64) + 24) = v65;
              if ( !v65 )
              {
                goto LABEL_40;
              }
              v66 = *(_DWORD *)(v65 + 312);
              if ( v66 == 1 )
              {
                goto LABEL_81;
              }
              v99 = v66 - 2;
              if ( !v99 )
              {
                *(_DWORD *)(v21 + 1056) = 2;
                goto LABEL_40;
              }
              v100 = v99 - 1;
              if ( !v100 )
              {
                *(_DWORD *)(v21 + 1056) = 3;
                goto LABEL_40;
              }
              v101 = v100 - 1;
              if ( !v101 )
              {
                *(_DWORD *)(v21 + 1056) = 4;
                goto LABEL_40;
              }
              if ( v101 != 1 )
              {
LABEL_81:
                *(_DWORD *)(v21 + 1056) = 1;
              }
              else
              {
                *(_DWORD *)(v21 + 1056) = 5;
              }
LABEL_40:
              v6 = v106;
              v2 = v105;
              goto LABEL_41;
            }
          }
          v47 = 0;
          goto LABEL_39;
        }
        v19 = *(_QWORD *)(v2 + 2920);
        if ( !v19 )
        {
          WdLogSingleEntry1(2LL, 9701LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"The selected adapter is render-only",
            9701LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v18 = 0;
          goto LABEL_19;
        }
        v20 = *(MONITOR_MGR **)(v19 + 112);
        if ( v20 )
        {
          v107 = 0LL;
          if ( (int)MONITOR_MGR::_GetMonitorInstance(v20, v15, 1, &v107) >= 0 )
          {
            v51 = v107;
            v103 = v107;
            if ( v107 )
            {
              KeEnterCriticalRegion();
              ExAcquireResourceSharedLite((PERESOURCE)((char *)v51 + 24), 1u);
              if ( *((_DWORD *)v51 + 78) != 1 )
              {
                WdLogSingleEntry0(1LL);
              }
              IsVirtualModeSupportDisabled = DXGMONITOR::_IsVirtualModeSupportDisabled(v51);
              ExReleaseResourceLite((PERESOURCE)((char *)v51 + 24));
              KeLeaveCriticalRegion();
              if ( IsVirtualModeSupportDisabled )
              {
                v16 = 1;
                v17 = 1;
LABEL_18:
                v18 = 1;
                goto LABEL_19;
              }
LABEL_16:
              v16 = *(_BYTE *)(v19 + 289) == 0;
              v17 = *(_BYTE *)(v19 + 290) == 0;
              if ( *(_BYTE *)(v19 + 289) && (*(_DWORD *)(v19 + 24) & 0x20) != 0 )
              {
                v18 = 0;
                goto LABEL_19;
              }
              goto LABEL_18;
            }
          }
          else
          {
            v103 = 0LL;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v2);
          v103 = 0LL;
        }
        WdLogSingleEntry1(2LL, -1073741632LL);
        RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v103);
        goto LABEL_16;
      }
    }
LABEL_45:
    if ( v10 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v10 + 64));
    }
    DXGFASTMUTEX::Release(v9);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 16));
  ExReleasePushLockSharedEx((PULONG_PTR)v4, 0);
  KeLeaveCriticalRegion();
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v2 + 16), (struct DXGADAPTER *)v2);
  }
  return 0LL;
}
