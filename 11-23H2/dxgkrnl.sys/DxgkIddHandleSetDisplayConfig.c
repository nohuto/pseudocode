/*
 * XREFs of DxgkIddHandleSetDisplayConfig
 * Callers:
 *     DxgkHandleIndirectEscape
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AddMapping@REMOTEMONITORMAPPING@@QEAAJPEAUPATH_IDENTIFIER_HOST@1@PEAUPATH_IDENTIFIER_GUEST@1@@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?CacheIddDisplayConfigRequest@DXGSESSIONDATA@@QEAAKAEAV?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$07@DispBroker@@@@@@@Z
 *     ?Clear@REMOTEMONITORMAPPING@@QEAAXPEAU_LUID@@@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?DxgkSendDisplayBrokerMessage@@YAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?reset@?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$07@DispBroker@@@@@@QEAAXPEAV?$rc_buffer@U?$AlpcRequest@$07@DispBroker@@@@@Z
 *     ?SetDisplayConfigDone@DXGSESSIONDATA@@QEAAXK@Z
 *     __security_check_cookie
 *     _lambda_b19eb8e30f7421e25a3eba0801a1f707_::operator()
 *     _lambda_ba9a8767fe334596bf562779960bba36_::operator()
 *     DpiFdoWaitConnectionChangeComplete
 *     DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297___
 *     DxgkLogInternalTriageEvent
 *     DxgkWaitForPnPTransitionDone
 *     Feature_VAIL_Monitor_Projection__private_ReportDeviceUsage
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_8___lambda_2792f1a5517d9286fa3e49da2fcc5db9__&DxgkSampleDisplayState_
 *     memset
 *     MonitorSetPhysicalSizeOverride
 *     MonitorSetScaleFactorOverride
 */

void __fastcall DxgkIddHandleSetDisplayConfig(__int64 a1, unsigned int a2, unsigned int *a3, int *a4)
{
  unsigned __int64 v4; // rsi
  __int64 v7; // rbx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v9; // r15
  int v10; // esi
  const wchar_t *v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  struct _LUID *v15; // rdx
  struct _LUID *v16; // rdx
  struct _LUID v17; // rcx
  const wchar_t *v18; // r9
  int v19; // r9d
  void *v20; // rbx
  int v21; // eax
  __int64 v22; // rbx
  const wchar_t *v23; // r9
  _DWORD *v24; // r8
  unsigned int v25; // ebx
  int v26; // eax
  struct DXGGLOBAL *Global; // rax
  __int64 v28; // rdx
  _DWORD *v29; // rcx
  unsigned int v30; // esi
  __int64 v31; // rbx
  int v32; // eax
  int v33; // eax
  struct DXGGLOBAL *v34; // rax
  int v35; // eax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  struct DXGGLOBAL *v38; // rax
  int v39; // eax
  __int64 v40; // rcx
  DXGSESSIONMGR *v41; // rsi
  unsigned int v42; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 v44; // rcx
  int v45; // ebx
  char *v46; // rax
  struct _PORT_MESSAGE *v47; // rsi
  int v48; // eax
  int v49; // ebx
  int v50; // eax
  ULONG MessageId; // eax
  char v52; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v53; // [rsp+58h] [rbp-A8h] BYREF
  char v54; // [rsp+60h] [rbp-A0h] BYREF
  struct _LUID *v55[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v56; // [rsp+78h] [rbp-88h] BYREF
  DXGSESSIONDATA *v57; // [rsp+80h] [rbp-80h] BYREF
  __int64 v58; // [rsp+88h] [rbp-78h]
  PVOID Object; // [rsp+90h] [rbp-70h] BYREF
  __int64 v60; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v61; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v62; // [rsp+A8h] [rbp-58h] BYREF
  ReferenceCounted *v63; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v64[8]; // [rsp+B8h] [rbp-48h] BYREF
  struct _LUID *v65; // [rsp+C0h] [rbp-40h]
  char v66; // [rsp+C8h] [rbp-38h]
  union _LARGE_INTEGER v67; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v68; // [rsp+D8h] [rbp-28h] BYREF
  struct _LUID v69; // [rsp+E0h] [rbp-20h] BYREF
  int v70; // [rsp+E8h] [rbp-18h]
  __int64 v71; // [rsp+F0h] [rbp-10h] BYREF
  int v72; // [rsp+F8h] [rbp-8h]
  unsigned int v73; // [rsp+FCh] [rbp-4h]
  __int64 *v74[2]; // [rsp+100h] [rbp+0h] BYREF
  unsigned int **v75[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v76; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 *v77; // [rsp+130h] [rbp+30h]
  DXGSESSIONDATA **v78; // [rsp+138h] [rbp+38h]
  int *v79[4]; // [rsp+140h] [rbp+40h] BYREF
  char v80; // [rsp+160h] [rbp+60h]
  _KAPC_STATE ApcState; // [rsp+168h] [rbp+68h] BYREF
  char v82; // [rsp+198h] [rbp+98h]
  struct _PORT_MESSAGE v83[2]; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = a2;
  v60 = 0LL;
  v7 = (unsigned int)a1;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(a1);
  v82 = 0;
  v62 = CurrentProcessSessionId;
  *((_QWORD *)&v76 + 1) = &v60;
  v77 = &v62;
  v78 = &v57;
  v57 = 0LL;
  *(_QWORD *)&v76 = a4;
  DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297_((__int64)v79, &v76);
  *a4 = -1073741823;
  if ( (unsigned int)v4 < 4 )
  {
    v9 = (unsigned int)v4;
    v10 = -1073741789;
    WdLogSingleEntry2(2LL, (unsigned int)v9, -1073741789LL);
    v11 = L"Input buffer size (0x%I64x) was too small for DXGK_IDD_SET_DISPLAY_CONFIGURATION, returning 0x%I64x.";
    v12 = -1073741789LL;
LABEL_5:
    v14 = 0LL;
LABEL_8:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v9, v12, v14, 0LL, 0LL);
    *a4 = v10;
    goto LABEL_86;
  }
  v53 = a3;
  v13 = *a3;
  if ( (unsigned int)v13 >= 0x10 )
  {
    v12 = -1073741811LL;
    WdLogSingleEntry2(2LL, (unsigned int)v13, -1073741811LL);
    v11 = L"IddSetDisplayConfig has too many paths (0x%I64x), returning 0x%I64x.";
    v10 = -1073741811;
    v9 = (unsigned int)*v53;
    goto LABEL_5;
  }
  v9 = v4;
  if ( v4 < 68 * v13 + 4 )
  {
    v10 = -1073741789;
    WdLogSingleEntry3(2LL, v9, *a3, -1073741789LL);
    v11 = L"Input buffer (size = 0x%I64x) was too small for 0x%I64x paths of DXGK_IDD_PATH_CONFIG, returning 0x%I64x.";
    v12 = (unsigned int)*v53;
    v14 = -1073741789LL;
    goto LABEL_8;
  }
  v55[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByHandle((struct DXGADAPTER **)v55, (unsigned int)v7);
  if ( v55[0] )
  {
    v60 = *(_QWORD *)&v55[0][50].HighPart;
    v61 = 0LL;
    DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v55[0], v15, 0LL, &v61);
    v62 = v61;
    v65 = v55[0];
    v66 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v64);
    v16 = v55[0];
    if ( v55[0][25].LowPart == 1 && !BYTE1(v55[0][354].LowPart) )
    {
      v17 = v55[0][365];
      if ( !*(_QWORD *)&v17 || (v55[0][54].HighPart & 0x100) == 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)v55[0], -1073741811LL);
        v18 = L"Caller specified adapter (0x%I64x) is not a indirect display adapter, returning 0x%I64x.";
        goto LABEL_79;
      }
      if ( *v53 > *(_DWORD *)(*(_QWORD *)&v17 + 96LL) )
      {
        WdLogSingleEntry2(2LL, (__int64)v55[0], -1073741811LL);
        v18 = L"Caller specified PathCount exceeds the number of VidPn sourrce on adapter (0x%I64x), returning 0x%I64x.";
LABEL_79:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v18, (__int64)v55[0], -1073741811LL, 0LL, 0LL, 0LL);
        *a4 = -1073741811;
        goto LABEL_82;
      }
      v56 = 0;
      if ( !DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v55[0], v55[0], &v56, 0LL) )
      {
        WdLogSingleEntry2((unsigned int)(v19 + 2), (__int64)v55[0], -1073741811LL);
        v18 = L"Caller specified adapter (0x%I64x) is not a sessionized adapter, returning 0x%I64x.";
        goto LABEL_79;
      }
      v20 = (void *)v55[0][27];
      ObfReferenceObject(v20);
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v64);
      v21 = DxgkWaitForPnPTransitionDone(Executive, 0, v56, 2u);
      *a4 = v21;
      if ( v21 < 0 )
      {
        ObfDereferenceObject(v20);
        v22 = v56;
        WdLogSingleEntry2(2LL, v56, *a4);
        v23 = L"Failed to wait for all pending PnP transition to be done in session 0x%I64x (ntStatus = 0x%I64x).";
LABEL_20:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v23, v22, *a4, 0LL, 0LL, 0LL);
        goto LABEL_82;
      }
      *a4 = DpiFdoWaitConnectionChangeComplete((__int64)v20);
      ObfDereferenceObject(v20);
      if ( *a4 < 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)v55[0], *a4, -1071775725LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to wait for all pending connection changes to be completed on adapter 0x%I64x with ntStatus 0x%I64x, re"
           "turning 0x%I64x.",
          (__int64)v55[0],
          *a4,
          -1071775725LL,
          0LL,
          0LL);
LABEL_81:
        *a4 = -1071775725;
LABEL_82:
        if ( v66 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v64);
        }
        goto LABEL_85;
      }
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v64);
      v16 = v55[0];
      if ( v55[0][25].LowPart == 1 && !BYTE1(v55[0][354].LowPart) )
      {
        v24 = v53;
        v74[0] = (__int64 *)v55;
        v25 = 0;
        v52 = 0;
        v74[1] = (__int64 *)&v52;
        if ( *v53 )
        {
          while ( 1 )
          {
            v26 = lambda_ba9a8767fe334596bf562779960bba36_::operator()(v74, v25, &v24[17 * v25 + 1]);
            *a4 = v26;
            if ( v26 < 0 )
            {
              break;
            }
            v24 = v53;
            if ( ++v25 >= *v53 )
            {
              if ( !v52 )
              {
                v16 = v55[0];
                goto LABEL_77;
              }
              Global = DXGGLOBAL::GetGlobal();
              REMOTEMONITORMAPPING::Clear((struct _KTHREAD **)Global + 38104, 0LL);
              v29 = v53;
              v30 = 0;
              if ( *v53 )
              {
                while ( 1 )
                {
                  v31 = 17LL * v30;
                  v32 = MonitorSetScaleFactorOverride((__int64)v55[0], v29[v31 + 3], v29[v31 + 12]);
                  *a4 = v32;
                  if ( v32 < 0 )
                  {
                    break;
                  }
                  v33 = MonitorSetPhysicalSizeOverride((__int64)v55[0], v53[v31 + 3], v53[v31 + 13], v53[v31 + 14]);
                  *a4 = v33;
                  if ( v33 < 0 )
                  {
                    WdLogSingleEntry3(2LL, (unsigned int)v53[v31 + 3], v30, v33);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Failed to set monitor size override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).",
                      (unsigned int)v53[v31 + 3],
                      v30,
                      *a4,
                      0LL,
                      0LL);
                    goto LABEL_82;
                  }
                  Feature_VAIL_Monitor_Projection__private_ReportDeviceUsage();
                  v29 = v53;
                  if ( v53[v31 + 15] || v53[v31 + 16] || v53[v31 + 17] )
                  {
                    v71 = *(_QWORD *)&v53[v31 + 1];
                    v72 = v53[v31 + 3];
                    v69 = *(struct _LUID *)&v53[v31 + 15];
                    v70 = v53[v31 + 17];
                    v73 = v30;
                    v34 = DXGGLOBAL::GetGlobal();
                    v35 = REMOTEMONITORMAPPING::AddMapping(
                            (struct _KTHREAD **)v34 + 38104,
                            &v69,
                            (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&v71);
                    *a4 = v35;
                    if ( v35 < 0 )
                    {
                      WdLogSingleEntry3(2LL, (unsigned int)v53[v31 + 3], v30, v35);
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Failed to set monitor mapping override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).",
                        (unsigned int)v53[v31 + 3],
                        v30,
                        *a4,
                        0LL,
                        0LL);
                      goto LABEL_82;
                    }
                    v29 = v53;
                  }
                  if ( ++v30 >= *v29 )
                  {
                    goto LABEL_39;
                  }
                }
                WdLogSingleEntry3(2LL, (unsigned int)v53[v31 + 3], v30, v32);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to set monitor DPI override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).",
                  (unsigned int)v53[v31 + 3],
                  v30,
                  *a4,
                  0LL,
                  0LL);
              }
              else
              {
LABEL_39:
                CurrentProcess = PsGetCurrentProcess(v29, v28);
                ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
                v22 = v56;
                if ( ProcessSessionId != v56 )
                {
                  Object = 0LL;
                  v38 = DXGGLOBAL::GetGlobal();
                  v39 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(
                          *((DXGSESSIONMGR **)v38 + 118),
                          v22,
                          (struct _KPROCESS **)&Object);
                  *a4 = v39;
                  if ( v39 < 0 )
                  {
                    WdLogSingleEntry2(2LL, (unsigned int)v22, v39);
                    v23 = L"Failed to get CSRSS process from session 0x%I64x, (Status = 0x%I64x).";
                    goto LABEL_20;
                  }
                  CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
                  ObfDereferenceObject(Object);
                }
                v41 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
                if ( v41 )
                {
                  v42 = PsGetCurrentProcessSessionId(v40);
                  SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v41, v42);
                }
                else
                {
                  SessionDataForSpecifiedSession = 0LL;
                }
                v57 = SessionDataForSpecifiedSession;
                if ( !*((_BYTE *)SessionDataForSpecifiedSession + 18976)
                  || !*((_BYTE *)SessionDataForSpecifiedSession + 18496) )
                {
                  *a4 = -1071775725;
                  WdLogSingleEntry2(2LL, v22, -1071775725LL);
                  v23 = L"Sending SetDisplayConfig ALPC message from display broker disabled session 0x%I64x, returning 0x%I64x.";
                  goto LABEL_20;
                }
                if ( !KeReadStateEvent(*(PRKEVENT *)(*(_QWORD *)&v55[0][365] + 656LL)) )
                {
                  LOBYTE(v44) = 1;
                  if ( (unsigned __int8)WdIsDebuggerPresent(v44) )
                  {
                    DbgPrintEx(0x65u, 0, "Breaking in to allow debug of missing GDOs when PnP transition is done.");
                    __debugbreak();
                  }
                  v58 = 0LL;
                  DxgkLogCodePointPacketForSession(0x72u, v22, 0, 0, 0, 0LL);
                }
                if ( !KeReadStateEvent(*(PRKEVENT *)(*(_QWORD *)&v55[0][365] + 656LL)) )
                {
                  v58 = 0LL;
                  DxgkLogCodePointPacketForSession(0x72u, v22, 0, 0, 0, 0LL);
                }
                memset(v83, 0, 0x48uLL);
                v45 = 216 * *v53 + 80;
                v46 = (char *)operator new[](216LL * (unsigned int)*v53 + 96, 0x4B677844u, POOL_FLAG_PAGED);
                if ( v46 )
                {
                  v63 = (ReferenceCounted *)v46;
                  *(_QWORD *)v46 = &ReferenceCounted::`vftable';
                  v47 = (struct _PORT_MESSAGE *)(v46 + 16);
                  *((_DWORD *)v46 + 2) = 1;
                  *(_QWORD *)v46 = &rc_buffer<DispBroker::AlpcRequest<8>>::`vftable';
                  v54 = 0;
                  v75[0] = &v53;
                  v75[1] = (unsigned int **)&v54;
                  v48 = InitDisplayBrokerMessage_DispBroker::AlpcRequest_8___lambda_2792f1a5517d9286fa3e49da2fcc5db9___DxgkSampleDisplayState_(
                          (_WORD *)v46 + 8,
                          v75,
                          (unsigned __int16)v45 - 80);
                  *a4 = v48;
                  if ( v48 >= 0 )
                  {
                    v49 = DXGSESSIONDATA::CacheIddDisplayConfigRequest((__int64)v57, &v63);
                    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v64);
                    v68 = 72LL;
                    v67.QuadPart = (-(__int64)(g_bSkuSupportMultipleUsers != 0) & 0xFFFFFFFF8EC04D00uLL) - 100000000;
                    *a4 = DxgkSendDisplayBrokerMessage(0x120000u, v47, 0LL, v83, &v68, 0LL, &v67);
                    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v64);
                    if ( v55[0][25].LowPart != 1 || BYTE1(v55[0][354].LowPart) )
                    {
                      WdLogSingleEntry2(3LL, (__int64)v55[0], -1071775725LL);
                      *a4 = -1071775725;
                    }
                    else
                    {
                      v50 = *a4;
                      if ( *a4 == -1073741772 )
                      {
                        WdLogSingleEntry1(3LL, *(unsigned int *)v57);
                        *a4 = 0;
                      }
                      else if ( v50 == 192 )
                      {
                        *a4 = -1073741749;
                        WdLogSingleEntry2(3LL, *(unsigned int *)v57, -1073741749LL);
                      }
                      else if ( v50 >= 0 )
                      {
                        MessageId = v83[1].MessageId;
                        if ( (v83[1].MessageId & 0x80000000) == 0 )
                        {
                          DXGSESSIONDATA::SetDisplayConfigDone(v57, v49);
                          MessageId = v83[1].MessageId;
                        }
                        *a4 = MessageId;
                      }
                      else
                      {
                        WdLogSingleEntry2(2LL, *(unsigned int *)v57, *a4);
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Failed to send Display broker message in session 0x%I64x, status 0x%I64x",
                          *(unsigned int *)v57,
                          *a4,
                          0LL,
                          0LL,
                          0LL);
                      }
                    }
                  }
                  else
                  {
                    WdLogSingleEntry1(2LL, v48);
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Failed to initialize display broker message, (Status = 0x%I64x).",
                      *a4,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  auto_rc<rc_buffer<DispBroker::AlpcRequest<8>>>::reset(&v63, 0LL);
                }
                else
                {
                  WdLogSingleEntry1(6LL, 1137LL);
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262145LL,
                    0xFFFFFFFFLL,
                    L"Cannot allocate buffer to hold the SetDisplayConfig ALPC message",
                    1137LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  *a4 = -1073741801;
                }
              }
              goto LABEL_82;
            }
          }
        }
        else
        {
LABEL_77:
          *a4 = -1073741811;
          WdLogSingleEntry2(2LL, (__int64)v16, -1073741811LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Did not find primary path from DXGK_IDD_SET_DISPLAY_CONFIGURATION on adapter 0x%I64x, returning 0x%I64x.",
            (__int64)v55[0],
            *a4,
            0LL,
            0LL,
            0LL);
        }
        goto LABEL_82;
      }
    }
    WdLogSingleEntry2(3LL, (__int64)v16, -1071775725LL);
    goto LABEL_81;
  }
  WdLogSingleEntry2(3LL, v7, -1073741811LL);
  *a4 = -1073741811;
LABEL_85:
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v55, 0LL);
LABEL_86:
  if ( v80 )
  {
    lambda_b19eb8e30f7421e25a3eba0801a1f707_::operator()(v79);
  }
  if ( v82 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
