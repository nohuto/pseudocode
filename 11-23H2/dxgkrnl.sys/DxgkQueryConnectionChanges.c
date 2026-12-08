/*
 * XREFs of DxgkQueryConnectionChanges
 * Callers:
 *     DpiDxgkDdiDisplayDetectControl
 *     DpiFdoHandleDisplayDetectControl
 *     DpiIndicateConnectorChangeWorkItem
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3444@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?DmmProcessHPDFiltering@@YA?AW4_DMM_HPD_FILTER_RESULT@@PEAXPEAU_DXGK_CONNECTION_CHANGE@@AEAU_DMM_HPD_FILTER_INFO@@EPEAU_GUID@@@Z
 *     ?DmmUpdateHPDFilteringTelemetry@@YAXPEAXAEAU_DMM_HPD_FILTER_INFO@@PEAU_GUID@@IE@Z
 *     ?DmmUpdateTargetLinkTrainingState@@YAJPEAXPEAU_DXGK_CONNECTION_CHANGE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiQueryConnectionChange
 *     DpiEnableD3Requests
 *     DpiFdoGetChildDescriptor
 *     DpiFdoHandleTargetConnectionState
 *     DpiPdoHandleChildConnectionChange
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkEndDisplayCalloutBatch
 *     DxgkInvalidateVidPnDisplayModeListCache
 *     DxgkStartDisplayCalloutBatch
 *     memset
 *     MonitorQuerySkippedRemovalState
 *     MonitorRebuildMonitorModeListCache
 */

__int64 __fastcall DxgkQueryConnectionChanges(__int64 a1, char a2, bool a3, char a4, BOOLEAN a5, char a6)
{
  __int64 v6; // rbx
  char v8; // r12
  int v11; // eax
  __int64 v12; // rdi
  KSPIN_LOCK *v13; // rsi
  int v14; // r14d
  int v15; // eax
  __int64 v16; // rdx
  const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *v17; // r8
  D3DDDI_VIDEO_PRESENT_TARGET_ID v18; // r15d
  _QWORD *ChildDescriptor; // rax
  int v20; // r9d
  _DWORD *v21; // r12
  struct _DXGK_CONNECTION_CHANGE *v22; // rsi
  char v23; // cl
  int v24; // eax
  char v25; // si
  bool v26; // zf
  struct _DEVICE_OBJECT *v27; // r13
  __int64 v28; // r8
  _QWORD *v30; // rdi
  _DWORD *v31; // rax
  __int64 v32; // rcx
  int v33; // r8d
  int v34; // eax
  unsigned int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // r9d
  __int64 v39; // r9
  int updated; // eax
  _QWORD *v41; // rsi
  __int64 v42; // rcx
  _QWORD *v43; // r14
  unsigned int v44; // edx
  int v45; // ecx
  __int64 v46; // rdx
  int v47; // eax
  char v48; // [rsp+60h] [rbp-A0h] BYREF
  char v49; // [rsp+61h] [rbp-9Fh] BYREF
  char v50; // [rsp+62h] [rbp-9Eh]
  int ConnectionChangeId_high; // [rsp+64h] [rbp-9Ch] BYREF
  int ConnectionChangeId; // [rsp+68h] [rbp-98h] BYREF
  int v53; // [rsp+6Ch] [rbp-94h] BYREF
  int v54; // [rsp+70h] [rbp-90h] BYREF
  __int64 v55; // [rsp+78h] [rbp-88h]
  __int64 v56; // [rsp+88h] [rbp-78h] BYREF
  __int64 v57; // [rsp+90h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  struct _DXGK_CONNECTION_CHANGE v59[5]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v60[8]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v61; // [rsp+150h] [rbp+50h]
  __int64 v62; // [rsp+158h] [rbp+58h]
  int v63; // [rsp+160h] [rbp+60h]
  int v64; // [rsp+164h] [rbp+64h]
  int v65; // [rsp+168h] [rbp+68h]
  int v66; // [rsp+16Ch] [rbp+6Ch]
  __int64 v67; // [rsp+170h] [rbp+70h]
  _OWORD v68[3]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v69[10]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v70[10]; // [rsp+200h] [rbp+100h] BYREF

  v6 = *(_QWORD *)(a1 + 64);
  v48 = a3;
  v55 = a1;
  v50 = 0;
  v8 = a3;
  v49 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v6 || *(_DWORD *)(v6 + 16) != 1953656900 || *(_DWORD *)(v6 + 20) != 2 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    return 3221225485LL;
  }
  if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v6 + 168)) )
  {
    KeEnterCriticalRegion();
    if ( *(_BYTE *)(v6 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v6);
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 168), 1u);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 3320), 1u);
    v50 = 1;
  }
  if ( (unsigned int)(*(_DWORD *)(v6 + 236) - 1) > 1 || *(_DWORD *)(v6 + 4000) == 1 || *(_DWORD *)(v6 + 284) != 1 )
  {
    KeSetEvent((PRKEVENT)(v6 + 3544), 0, 0);
    v32 = 3LL;
    v12 = -1073741661LL;
    goto LABEL_94;
  }
  if ( (*(_BYTE *)(v6 + 3920) & 1) == 0 )
  {
    goto LABEL_11;
  }
  v11 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1);
  v12 = v11;
  if ( v11 < 0 )
  {
    KeSetEvent((PRKEVENT)(v6 + 3544), 0, 0);
    v32 = 2LL;
LABEL_94:
    WdLogSingleEntry1(v32, v12);
    goto LABEL_43;
  }
  DxgkStartDisplayCalloutBatch(*(_QWORD *)(v6 + 3912));
LABEL_11:
  if ( a2 )
  {
    if ( (*(_BYTE *)(v6 + 3921) & 8) != 0 )
    {
      memset(v69, 0, 0x48uLL);
      EtwActivityIdControl(3u, (LPGUID)&v69[1]);
      v30 = *(_QWORD **)(v6 + 3480);
      v69[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      LODWORD(v69[3]) = 60;
      LOBYTE(v69[6]) = -1;
      while ( v30 != (_QWORD *)(v6 + 3480) )
      {
        v31 = v30 - 4;
        v30 = (_QWORD *)*v30;
        if ( v31[4] == 1 )
        {
          v33 = *v31 == 1 ? v31[1] : -2;
          v34 = DpiPdoHandleChildConnectionChange(
                  *(_QWORD *)(v6 + 24),
                  v31[6],
                  v33,
                  1u,
                  a4,
                  v8,
                  a5,
                  1,
                  0LL,
                  (__int64)&v49,
                  (__int64)v69);
          if ( v34 < 0 )
          {
            WdLogSingleEntry1(2LL, v34);
          }
        }
      }
    }
  }
  v13 = (KSPIN_LOCK *)(v6 + 3536);
  do
  {
    while ( 1 )
    {
      v14 = 0;
      memset(v68, 0, sizeof(v68));
      memset(v59, 0, sizeof(v59));
      EtwActivityIdControl(3u, (LPGUID)&v59[2]);
      *((_QWORD *)&v59[4] + 1) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *((_BYTE *)&v59[4].12 + 9) = a5;
      v59[2].TargetConnect.NewTargetId = 60;
      LOBYTE(v59[3].TargetJoin.NewTargetId) = -1;
      *((_BYTE *)&v59[4].12 + 8) = v8;
      KeAcquireInStackQueuedSpinLock(v13, &LockHandle);
      *(_DWORD *)(v6 + 3532) = 2;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v15 = DpiDxgkDdiQueryConnectionChange(v6, *(_QWORD *)(v6 + 40), *(_QWORD *)(v6 + 48), (unsigned int *)v59);
      v12 = v15;
      if ( v15 < 0 )
      {
        break;
      }
      if ( v15 == 255 )
      {
        goto LABEL_33;
      }
      if ( *((_BYTE *)&v59[4].12 + 10) )
      {
        DxgkInvalidateVidPnDisplayModeListCache(*(_QWORD *)(v6 + 3912), v16, v17);
        MonitorRebuildMonitorModeListCache(
          *(struct DXGADAPTER **)(v6 + 3912),
          v35,
          (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)&v59[1].TargetJoin.NewTargetId);
      }
      else
      {
        v18 = *((_DWORD *)v59 + 2) & 0xFFFFFF | (v59[4].TargetConnect.NewTargetId << 24);
        if ( (HIBYTE(*((_DWORD *)v59 + 2)) & 0xF) == 4
          || (HIBYTE(*((_DWORD *)v59 + 2)) & 0xF) == 5
          || (HIBYTE(*((_DWORD *)v59 + 2)) & 0xF) == 6 )
        {
          updated = DpiFdoHandleTargetConnectionState(v6, (__int64)&v49, v59);
          goto LABEL_81;
        }
        if ( (HIBYTE(*((_DWORD *)v59 + 2)) & 0xF) != 8 && (HIBYTE(*((_DWORD *)v59 + 2)) & 0xF) != 0xA )
        {
          if ( (HIBYTE(*((_DWORD *)v59 + 2)) & 0xF) != 0xC && (HIBYTE(*((_DWORD *)v59 + 2)) & 0xFu) - 13 >= 2 )
          {
            WdLogSingleEntry2(2LL, (*((_QWORD *)v59 + 1) >> 24) & 0xFLL, v15);
            LODWORD(v12) = -1073741811;
            goto LABEL_33;
          }
          goto LABEL_79;
        }
        ChildDescriptor = DpiFdoGetChildDescriptor(v6, v18);
        v21 = ChildDescriptor;
        if ( ChildDescriptor )
        {
          if ( *(_DWORD *)ChildDescriptor != 1 )
          {
            goto LABEL_24;
          }
          v14 = DmmProcessHPDFiltering(
                  *(_QWORD *)(v6 + 3912),
                  (__int64)v59,
                  (__int64)v68,
                  (*(_BYTE *)(v6 + 3921) & 0x10) != 0,
                  (const GUID *)&v59[2]);
          if ( v14 != 1 )
          {
            v20 = *((_DWORD *)v59 + 2);
LABEL_24:
            v22 = 0LL;
            if ( (v20 & 0xF000000) == 0xA000000 && (v59[0].TargetJoin.NewTargetId & 1) != 0 )
            {
              if ( (*(_DWORD *)(v6 + 3932) & 0x40) != 0 )
              {
                v22 = &v59[1];
              }
              else
              {
                if ( (unsigned int)dword_1C013F8A8 > 5 && tlgKeywordOn((__int64)&dword_1C013F8A8, 0x400000000002LL) )
                {
                  ConnectionChangeId_high = HIDWORD(v59[1].ConnectionChangeId);
                  v39 = v38 & 0xFFFFFF;
                  ConnectionChangeId = v59[1].ConnectionChangeId;
                  v56 = *(_QWORD *)(v6 + 2672);
                  v53 = v39;
                  v54 = 1;
                  v57 = 16779264LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    v36,
                    byte_1C00A973A,
                    v37,
                    v39,
                    (__int64)&v57,
                    (__int64)&v54,
                    (__int64)&v56,
                    (__int64)&v53,
                    (__int64)&ConnectionChangeId,
                    (__int64)&ConnectionChangeId_high);
                }
                WdLogSingleEntry1(2LL, v12);
                v20 = *((_DWORD *)v59 + 2);
              }
            }
            v23 = *((_BYTE *)&v59[4].12 + 8) || v14 == 3;
            v24 = DpiPdoHandleChildConnectionChange(
                    *(_QWORD *)(v6 + 24),
                    v18,
                    v59[0].MonitorConnect.LinkTargetType,
                    (v20 & 0xF000000) == 167772160,
                    0,
                    v23,
                    *((BOOLEAN *)&v59[4].12 + 9),
                    *((char *)&v59[4].12 + 11),
                    (__int64)v22,
                    (__int64)&v49,
                    (__int64)&v59[1].TargetJoin.NewTargetId);
            LODWORD(v12) = v24;
            if ( v24 < 0 )
            {
              WdLogSingleEntry1(2LL, v24);
            }
          }
          if ( *v21 == 1 )
          {
            DmmUpdateHPDFilteringTelemetry(
              *(PERESOURCE **)(v6 + 3912),
              (struct _DMM_HPD_FILTER_INFO *)v68,
              (struct _GUID *)&v59[2],
              v18,
              (_DWORD)v12 == 0x40000000);
          }
          if ( (v14 & 0xFFFFFFFD) != 0 && (v14 != 3 || (_DWORD)v12 == 0x40000000) )
          {
            v8 = v48;
            v13 = (KSPIN_LOCK *)(v6 + 3536);
LABEL_79:
            updated = DmmUpdateTargetLinkTrainingState(
                        *(PERESOURCE **)(v6 + 3912),
                        v59,
                        (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)&v59[1].TargetJoin.NewTargetId,
                        v14 != 0);
LABEL_81:
            v12 = updated;
            if ( updated < 0 )
            {
              break;
            }
          }
          else
          {
            v8 = v48;
            v13 = (KSPIN_LOCK *)(v6 + 3536);
            if ( (int)v12 < 0 )
            {
              goto LABEL_33;
            }
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, -1073741810LL);
          v8 = v48;
        }
      }
    }
    WdLogSingleEntry1(2LL, v12);
LABEL_33:
    v25 = 1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 3536), &LockHandle);
    if ( (*(_DWORD *)(v6 + 3532) & 1) == 0 )
    {
      *(_DWORD *)(v6 + 3532) = 0;
      v25 = 0;
      KeSetEvent((PRKEVENT)(v6 + 3544), 0, 0);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = v48;
    v26 = v25 == 0;
    v13 = (KSPIN_LOCK *)(v6 + 3536);
  }
  while ( !v26 );
  if ( a6 )
  {
    memset(v70, 0, 0x48uLL);
    EtwActivityIdControl(3u, (LPGUID)&v70[1]);
    v41 = *(_QWORD **)(v6 + 3480);
    v27 = (struct _DEVICE_OBJECT *)v55;
    v70[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    LODWORD(v70[3]) = 68;
    LOBYTE(v70[6]) = -1;
    while ( v41 != (_QWORD *)(v6 + 3480) )
    {
      v42 = *(_QWORD *)(v6 + 3912);
      v43 = v41;
      v44 = *((_DWORD *)v41 - 2);
      v41 = (_QWORD *)*v41;
      v48 = 0;
      if ( (int)MonitorQuerySkippedRemovalState(v42, v44, (bool *)&v48) >= 0 && v48 )
      {
        v45 = DpiPdoHandleChildConnectionChange(
                (__int64)v27,
                *((_DWORD *)v43 - 2),
                -2,
                0,
                0,
                0,
                0,
                0,
                0LL,
                (__int64)&v49,
                (__int64)v70);
        if ( v45 < 0 )
        {
          WdLogSingleEntry1(2LL, (int)v12);
          break;
        }
        v46 = *(_QWORD *)(v6 + 5744);
        v65 = v45;
        v64 = *((_DWORD *)v43 - 2);
        v67 = *(_QWORD *)(v6 + 2672);
        v62 = 0LL;
        v60[0] = 30;
        v60[1] = 72;
        v61 = 0LL;
        memset(&v60[2], 0, 24);
        v63 = 126;
        v66 = 0;
        DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v60, v46);
      }
    }
  }
  else
  {
    v27 = (struct _DEVICE_OBJECT *)v55;
  }
  if ( v49 )
  {
    v47 = DmmPowerOnOffTargetsFromSourceIfNecessary(*(PERESOURCE **)(v6 + 3912), 1u, 0LL);
    if ( v47 < 0 )
    {
      WdLogSingleEntry1(2LL, v47);
    }
  }
  if ( (*(_BYTE *)(v6 + 3920) & 1) != 0 )
  {
    DxgkEndDisplayCalloutBatch(*(_QWORD *)(v6 + 3912));
    DpiReleaseCoreSyncAccessSafe(v27, 1, v28);
  }
  if ( (int)v12 < 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v6 + 3660), 0xFFFFFFFE);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v6 + 152), BusRelations);
  }
LABEL_43:
  if ( v50 )
  {
    ExReleaseResourceLite((PERESOURCE)(v6 + 3320));
    KeLeaveCriticalRegion();
    if ( *(_BYTE *)(v6 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v6 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 168));
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v12;
}
