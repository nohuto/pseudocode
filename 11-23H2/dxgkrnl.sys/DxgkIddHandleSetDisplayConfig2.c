/*
 * XREFs of DxgkIddHandleSetDisplayConfig2
 * Callers:
 *     DxgkHandleIndirectEscape
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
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
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?reset@?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$07@DispBroker@@@@@@QEAAXPEAV?$rc_buffer@U?$AlpcRequest@$07@DispBroker@@@@@Z
 *     ?SetDisplayConfigDone@DXGSESSIONDATA@@QEAAXK@Z
 *     __security_check_cookie
 *     _lambda_961dd2ddbdb089c6faa321d2112de61f_::operator()
 *     _lambda_b19eb8e30f7421e25a3eba0801a1f707_::operator()
 *     DpiFdoWaitConnectionChangeComplete
 *     DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297___
 *     DxgkLogInternalTriageEvent
 *     DxgkWaitForPnPTransitionDone
 *     Feature_VAIL_Monitor_Projection__private_ReportDeviceUsage
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_8___lambda_2b831a354495e24a997c7e563732c286__&DxgkSampleDisplayState_
 *     memset
 *     MonitorEnableDisableAdvancedColor
 *     MonitorGetMonitorHandle
 *     MonitorReleaseMonitorHandle
 *     MonitorSetDriverColorimetryOverride
 *     MonitorSetLastWireformat
 *     MonitorSetPhysicalSizeOverride
 *     MonitorSetScaleFactorOverride
 *     MonitorSetSDRWhiteLevelOverride
 */

void __fastcall DxgkIddHandleSetDisplayConfig2(__int64 a1, unsigned int a2, unsigned int *a3, int *a4)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // rsi
  unsigned int CurrentProcessSessionId; // eax
  int v9; // r15d
  __int64 v10; // r12
  const wchar_t *v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  struct _LUID *v15; // rdx
  struct DXGADAPTER *v16; // rdx
  struct _LUID v17; // rcx
  const wchar_t *v18; // r9
  int v19; // r9d
  void *v20; // rbx
  int v21; // eax
  __int64 v22; // rbx
  unsigned int *v23; // r8
  unsigned int v24; // ebx
  int v25; // eax
  struct DXGGLOBAL *Global; // rax
  unsigned int v27; // ecx
  unsigned int *v28; // r12
  __int64 v29; // r13
  __int64 v30; // r15
  unsigned int *v31; // rbx
  int v32; // eax
  int v33; // eax
  unsigned int v34; // ecx
  DXGK_STANDARD_COLORIMETRY_FLAGS v35; // eax
  int v36; // eax
  int v37; // eax
  unsigned int v38; // edx
  int MonitorHandle; // eax
  int v40; // eax
  struct HDXGMONITOR__ *v41; // rdx
  struct _LUID *v42; // rcx
  struct DXGGLOBAL *v43; // rax
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  __int64 v49; // rbx
  struct DXGGLOBAL *v50; // rax
  int v51; // eax
  const wchar_t *v52; // r9
  const wchar_t *v53; // r9
  __int64 v54; // rcx
  DXGSESSIONMGR *v55; // r15
  unsigned int v56; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 v58; // rcx
  __int64 v59; // rbx
  char *v60; // rax
  struct _PORT_MESSAGE *v61; // r15
  int v62; // eax
  int v63; // ebx
  int v64; // eax
  ULONG MessageId; // eax
  char v66; // [rsp+50h] [rbp-B0h] BYREF
  struct _LUID *v67[2]; // [rsp+58h] [rbp-A8h] BYREF
  char v68; // [rsp+68h] [rbp-98h] BYREF
  unsigned int *v69; // [rsp+70h] [rbp-90h] BYREF
  int v70; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v71; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v72; // [rsp+80h] [rbp-80h]
  DXGSESSIONDATA *v73; // [rsp+88h] [rbp-78h] BYREF
  __int64 v74; // [rsp+90h] [rbp-70h] BYREF
  struct HDXGMONITOR__ *v75; // [rsp+98h] [rbp-68h] BYREF
  PVOID Object; // [rsp+A0h] [rbp-60h] BYREF
  ReferenceCounted *v77; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v78; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v79; // [rsp+B8h] [rbp-48h] BYREF
  char v80[8]; // [rsp+C0h] [rbp-40h] BYREF
  struct _LUID *v81; // [rsp+C8h] [rbp-38h]
  char v82; // [rsp+D0h] [rbp-30h]
  union _LARGE_INTEGER v83; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v84; // [rsp+E0h] [rbp-20h] BYREF
  struct _LUID v85; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v86; // [rsp+F0h] [rbp-10h]
  __int64 v87; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v88; // [rsp+100h] [rbp+0h]
  int v89; // [rsp+104h] [rbp+4h]
  struct _DXGK_COLORIMETRY v90; // [rsp+108h] [rbp+8h] BYREF
  unsigned int **v91[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 *v92[4]; // [rsp+150h] [rbp+50h] BYREF
  __int128 v93; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 *v94; // [rsp+180h] [rbp+80h]
  DXGSESSIONDATA **v95; // [rsp+188h] [rbp+88h]
  int *v96[4]; // [rsp+190h] [rbp+90h] BYREF
  char v97; // [rsp+1B0h] [rbp+B0h]
  _KAPC_STATE ApcState; // [rsp+1B8h] [rbp+B8h] BYREF
  char v99; // [rsp+1E8h] [rbp+E8h]
  struct _PORT_MESSAGE v100[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v101[144]; // [rsp+240h] [rbp+140h] BYREF

  v4 = a2;
  v74 = 0LL;
  v7 = (unsigned int)a1;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(a1);
  v99 = 0;
  v79 = CurrentProcessSessionId;
  *((_QWORD *)&v93 + 1) = &v74;
  v94 = &v79;
  v95 = &v73;
  v73 = 0LL;
  *(_QWORD *)&v93 = a4;
  DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297_((__int64)v96, &v93);
  *a4 = -1073741823;
  if ( (unsigned int)v4 < 4 )
  {
    v9 = -1073741789;
    v10 = (unsigned int)v4;
    WdLogSingleEntry2(2LL, (unsigned int)v4, -1073741789LL);
    v11 = L"Input buffer size (0x%I64x) was too small for DXGK_IDD_SET_DISPLAY_CONFIGURATION2, returning 0x%I64x.";
    v12 = -1073741789LL;
LABEL_5:
    v14 = 0LL;
LABEL_8:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v10, v12, v14, 0LL, 0LL);
    *a4 = v9;
    goto LABEL_112;
  }
  v69 = a3;
  v13 = *a3;
  if ( (unsigned int)v13 >= 0x10 )
  {
    v12 = -1073741811LL;
    WdLogSingleEntry2(2LL, (unsigned int)v13, -1073741811LL);
    v11 = L"IddSetDisplayConfig has too many paths (0x%I64x), returning 0x%I64x.";
    v9 = -1073741811;
    v10 = *v69;
    goto LABEL_5;
  }
  v10 = v4;
  if ( v4 < 132 * v13 + 4 )
  {
    v9 = -1073741789;
    WdLogSingleEntry3(2LL, v4, *a3, -1073741789LL);
    v11 = L"Input buffer (size = 0x%I64x) was too small for 0x%I64x paths of DXGK_IDD_PATH_CONFIG, returning 0x%I64x.";
    v12 = *v69;
    v14 = -1073741789LL;
    goto LABEL_8;
  }
  v67[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByHandle((struct DXGADAPTER **)v67, (unsigned int)v7);
  if ( v67[0] )
  {
    v74 = *(_QWORD *)&v67[0][50].HighPart;
    v78 = 0LL;
    DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v67[0], v15, 0LL, &v78);
    v79 = v78;
    v81 = v67[0];
    v82 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
    v16 = (struct DXGADAPTER *)v67[0];
    if ( v67[0][25].LowPart != 1 || BYTE1(v67[0][354].LowPart) )
    {
      goto LABEL_106;
    }
    v17 = v67[0][365];
    if ( !*(_QWORD *)&v17 || (v67[0][54].HighPart & 0x100) == 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v67[0], -1073741811LL);
      v18 = L"Caller specified adapter (0x%I64x) is not a indirect display adapter, returning 0x%I64x.";
      goto LABEL_105;
    }
    if ( *v69 > *(_DWORD *)(*(_QWORD *)&v17 + 96LL) )
    {
      WdLogSingleEntry2(2LL, (__int64)v67[0], -1073741811LL);
      v18 = L"Caller specified PathCount exceeds the number of VidPn sourrce on adapter (0x%I64x), returning 0x%I64x.";
LABEL_105:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v18, (__int64)v67[0], -1073741811LL, 0LL, 0LL, 0LL);
      *a4 = -1073741811;
      goto LABEL_108;
    }
    v71 = 0;
    if ( !DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v67[0], v67[0], &v71, 0LL) )
    {
      WdLogSingleEntry2((unsigned int)(v19 + 2), (__int64)v67[0], -1073741811LL);
      v18 = L"Caller specified adapter (0x%I64x) is not a sessionized adapter, returning 0x%I64x.";
      goto LABEL_105;
    }
    v20 = (void *)v67[0][27];
    ObfReferenceObject(v20);
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
    v21 = DxgkWaitForPnPTransitionDone(Executive, 0, v71, 2u);
    *a4 = v21;
    if ( v21 < 0 )
    {
      ObfDereferenceObject(v20);
      v22 = v71;
      WdLogSingleEntry2(2LL, v71, *a4);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to wait for all pending PnP transition to be done in session 0x%I64x (ntStatus = 0x%I64x).",
        v22,
        *a4,
        0LL,
        0LL,
        0LL);
      goto LABEL_108;
    }
    *a4 = DpiFdoWaitConnectionChangeComplete((__int64)v20);
    ObfDereferenceObject(v20);
    if ( *a4 < 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)v67[0], *a4, -1071775725LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to wait for all pending connection changes to be completed on adapter 0x%I64x with ntStatus 0x%I64x, returning 0x%I64x.",
        (__int64)v67[0],
        *a4,
        -1071775725LL,
        0LL,
        0LL);
LABEL_107:
      *a4 = -1071775725;
LABEL_108:
      if ( v82 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
      }
      goto LABEL_111;
    }
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
    v16 = (struct DXGADAPTER *)v67[0];
    if ( v67[0][25].LowPart != 1 || BYTE1(v67[0][354].LowPart) )
    {
LABEL_106:
      WdLogSingleEntry2(3LL, (__int64)v16, -1071775725LL);
      goto LABEL_107;
    }
    v23 = v69;
    v92[0] = (__int64 *)v67;
    v24 = 0;
    v70 = 0;
    v92[1] = (__int64 *)&v70;
    v66 = 0;
    v92[2] = (__int64 *)&v66;
    if ( *v69 )
    {
      while ( 1 )
      {
        v25 = lambda_961dd2ddbdb089c6faa321d2112de61f_::operator()(v92, v24, (int *)&v23[33 * v24 + 1]);
        *a4 = v25;
        if ( v25 < 0 )
        {
          goto LABEL_108;
        }
        v23 = v69;
        if ( ++v24 >= *v69 )
        {
          if ( v70 )
          {
            if ( v70 != *v69 )
            {
              *a4 = -1073741811;
              WdLogSingleEntry2(2LL, (__int64)v67[0], -1073741811LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Some but not all paths contained a mode in DXGK_IDD_SET_DISPLAY_CONFIGURATION2 on adapter 0x%I64x, returning 0x%I64x.",
                (__int64)v67[0],
                *a4,
                0LL,
                0LL,
                0LL);
              goto LABEL_108;
            }
            if ( !v66 )
            {
              *a4 = -1073741811;
              WdLogSingleEntry2(2LL, (__int64)v67[0], -1073741811LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Did not find primary path from DXGK_IDD_SET_DISPLAY_CONFIGURATION2 on adapter 0x%I64x, returning 0x%I64x.",
                (__int64)v67[0],
                *a4,
                0LL,
                0LL,
                0LL);
              goto LABEL_108;
            }
            Global = DXGGLOBAL::GetGlobal();
            REMOTEMONITORMAPPING::Clear((struct _KTHREAD **)Global + 38104, 0LL);
          }
          v16 = (struct DXGADAPTER *)v67[0];
          break;
        }
      }
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v101, v16, 0LL);
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v101, 0LL) < 0 )
    {
      WdLogSingleEntry2(3LL, SHIDWORD(v74), (unsigned int)v74);
      goto LABEL_103;
    }
    v27 = 0;
    LODWORD(v72) = 0;
    if ( *v69 )
    {
      while ( 1 )
      {
        v28 = v69;
        v29 = v27;
        v30 = 33LL * v27;
        v31 = &v69[v30];
        if ( (v69[v30 + 1] & 2) != 0 )
        {
          v32 = MonitorSetScaleFactorOverride((__int64)v67[0], v31[4], v69[v30 + 14]);
          *a4 = v32;
          if ( v32 < 0 )
          {
            WdLogSingleEntry3(2LL, v31[4], v29, v32);
            v53 = L"Failed to set monitor DPI override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).";
            goto LABEL_70;
          }
        }
        if ( (v28[v30 + 1] & 4) != 0 )
        {
          v33 = MonitorSetPhysicalSizeOverride((__int64)v67[0], v31[4], v28[v30 + 15], v28[v30 + 16]);
          *a4 = v33;
          if ( v33 < 0 )
          {
            WdLogSingleEntry3(2LL, v31[4], v29, v33);
            v53 = L"Failed to set monitor size override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).";
            goto LABEL_70;
          }
        }
        if ( (v28[v30 + 1] & 8) != 0 )
        {
          v34 = v28[v30 + 29];
          v90.RedPoint = *(D3DKMDT_2DOFFSET *)&v28[v30 + 17];
          v90.GreenPoint = *(D3DKMDT_2DOFFSET *)&v28[v30 + 19];
          v90.BluePoint = *(D3DKMDT_2DOFFSET *)&v28[v30 + 21];
          v90.WhitePoint = *(D3DKMDT_2DOFFSET *)&v28[v30 + 23];
          v90.MinLuminance = v28[v30 + 25];
          v90.MaxLuminance = v28[v30 + 26];
          v90.MaxFullFrameLuminance = v28[v30 + 27];
          v90.FormatBitDepths.Value = v28[v30 + 28];
          v35.Value = (v34 & 1) != 0;
          v90.StandardColorimetryFlags = v35;
          if ( (v34 & 2) != 0 )
          {
            v35.Value |= 2u;
            v90.StandardColorimetryFlags = v35;
          }
          if ( (v34 & 4) != 0 )
          {
            v90.StandardColorimetryFlags.Value = v35.Value | 4;
          }
          v36 = MonitorSetDriverColorimetryOverride((__int64)v67[0], v31[4], &v90);
          *a4 = v36;
          if ( v36 < 0 )
          {
            WdLogSingleEntry3(2LL, v31[4], v29, v36);
            v53 = L"Failed to set monitor colorimetry override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).";
            goto LABEL_70;
          }
          *a4 = MonitorSetLastWireformat((__int64)v67[0], v31[4], v28[v30 + 28]);
        }
        if ( (v28[v30 + 1] & 0x10) != 0 )
        {
          v37 = MonitorSetSDRWhiteLevelOverride((__int64)v67[0], v31[4], v28[v30 + 30]);
          *a4 = v37;
          if ( v37 < 0 )
          {
            WdLogSingleEntry3(2LL, v31[4], v29, v37);
            v53 = L"Failed to set monitor SDR white level override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).";
            goto LABEL_70;
          }
        }
        if ( (v28[v30 + 1] & 1) != 0 )
        {
          v38 = v31[4];
          v75 = 0LL;
          MonitorHandle = MonitorGetMonitorHandle((__int64)v67[0], v38, 0, DxgkIddHandleSetDisplayConfig2, &v75);
          *a4 = MonitorHandle;
          if ( MonitorHandle >= 0 )
          {
            v40 = MonitorEnableDisableAdvancedColor(v75, v28[v30 + 13] - 2 <= 1);
            v41 = v75;
            v42 = v67[0];
            *a4 = v40;
            if ( (int)MonitorReleaseMonitorHandle((__int64)v42, (__int64)v41, DxgkIddHandleSetDisplayConfig2) < 0 )
            {
              WdLogSingleEntry1(1LL, 1874LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"NT_SUCCESS(TempStatus)",
                1874LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          if ( *a4 < 0 )
          {
            WdLogSingleEntry3(2LL, v31[4], v29, *a4);
            v53 = L"Failed to set monitor color mode on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).";
            goto LABEL_70;
          }
        }
        if ( v70 == *v69 )
        {
          Feature_VAIL_Monitor_Projection__private_ReportDeviceUsage();
          if ( v28[v30 + 31] || v28[v30 + 32] || v28[v30 + 33] )
          {
            v87 = *(_QWORD *)&v28[v30 + 2];
            v88 = v31[4];
            v89 = v72;
            v85 = *(struct _LUID *)&v28[v30 + 31];
            v86 = v28[v30 + 33];
            v43 = DXGGLOBAL::GetGlobal();
            v44 = REMOTEMONITORMAPPING::AddMapping(
                    (struct _KTHREAD **)v43 + 38104,
                    &v85,
                    (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&v87);
            *a4 = v44;
            if ( v44 < 0 )
            {
              break;
            }
          }
        }
        v27 = v72 + 1;
        LODWORD(v72) = v27;
        if ( v27 >= *v69 )
        {
          goto LABEL_61;
        }
      }
      WdLogSingleEntry3(2LL, v31[4], v29, v44);
      v53 = L"Failed to set monitor mapping override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).";
LABEL_70:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v53, v31[4], v29, *a4, 0LL, 0LL);
      goto LABEL_103;
    }
LABEL_61:
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v101);
    if ( !v70 )
    {
LABEL_103:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v101);
      goto LABEL_108;
    }
    CurrentProcess = PsGetCurrentProcess(v46, v45);
    ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
    v49 = v71;
    if ( ProcessSessionId != v71 )
    {
      Object = 0LL;
      v50 = DXGGLOBAL::GetGlobal();
      v51 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(
              *((DXGSESSIONMGR **)v50 + 118),
              v49,
              (struct _KPROCESS **)&Object);
      *a4 = v51;
      if ( v51 < 0 )
      {
        WdLogSingleEntry2(2LL, (unsigned int)v49, v51);
        v52 = L"Failed to get CSRSS process from session 0x%I64x, (Status = 0x%I64x).";
LABEL_102:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v52, v49, *a4, 0LL, 0LL, 0LL);
        goto LABEL_103;
      }
      CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
      ObfDereferenceObject(Object);
    }
    v55 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
    if ( v55 )
    {
      v56 = PsGetCurrentProcessSessionId(v54);
      SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v55, v56);
    }
    else
    {
      SessionDataForSpecifiedSession = 0LL;
    }
    v73 = SessionDataForSpecifiedSession;
    if ( *((_BYTE *)SessionDataForSpecifiedSession + 18976) && *((_BYTE *)SessionDataForSpecifiedSession + 18496) )
    {
      if ( !KeReadStateEvent(*(PRKEVENT *)(*(_QWORD *)&v67[0][365] + 656LL)) )
      {
        LOBYTE(v58) = 1;
        if ( (unsigned __int8)WdIsDebuggerPresent(v58) )
        {
          DbgPrintEx(0x65u, 0, "Breaking in to allow debug of missing GDOs when PnP transition is done.");
          __debugbreak();
        }
        v72 = 0LL;
        DxgkLogCodePointPacketForSession(0x72u, v49, 0, 0, 0, 0LL);
      }
      if ( !KeReadStateEvent(*(PRKEVENT *)(*(_QWORD *)&v67[0][365] + 656LL)) )
      {
        v72 = 0LL;
        DxgkLogCodePointPacketForSession(0x72u, v49, 0, 0, 0, 0LL);
      }
      memset(v100, 0, 0x48uLL);
      v59 = 216LL * *v69;
      v60 = (char *)operator new[](v59 + 96, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v60 )
      {
        v77 = (ReferenceCounted *)v60;
        *(_QWORD *)v60 = &ReferenceCounted::`vftable';
        v61 = (struct _PORT_MESSAGE *)(v60 + 16);
        *((_DWORD *)v60 + 2) = 1;
        *(_QWORD *)v60 = &rc_buffer<DispBroker::AlpcRequest<8>>::`vftable';
        v68 = 0;
        v91[0] = &v69;
        v91[1] = (unsigned int **)&v68;
        v62 = InitDisplayBrokerMessage_DispBroker::AlpcRequest_8___lambda_2b831a354495e24a997c7e563732c286___DxgkSampleDisplayState_(
                (_WORD *)v60 + 8,
                v91,
                v59);
        *a4 = v62;
        if ( v62 >= 0 )
        {
          v63 = DXGSESSIONDATA::CacheIddDisplayConfigRequest((__int64)v73, &v77);
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
          v84 = 72LL;
          v83.QuadPart = (-(__int64)(g_bSkuSupportMultipleUsers != 0) & 0xFFFFFFFF8EC04D00uLL) - 100000000;
          *a4 = DxgkSendDisplayBrokerMessage(0x120000u, v61, 0LL, v100, &v84, 0LL, &v83);
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v80);
          if ( v67[0][25].LowPart != 1 || BYTE1(v67[0][354].LowPart) )
          {
            WdLogSingleEntry2(3LL, (__int64)v67[0], -1071775725LL);
            *a4 = -1071775725;
          }
          else
          {
            v64 = *a4;
            if ( *a4 == -1073741772 )
            {
              WdLogSingleEntry1(3LL, *(unsigned int *)v73);
              *a4 = 0;
            }
            else if ( v64 == 192 )
            {
              *a4 = -1073741749;
              WdLogSingleEntry2(3LL, *(unsigned int *)v73, -1073741749LL);
            }
            else if ( v64 >= 0 )
            {
              MessageId = v100[1].MessageId;
              if ( (v100[1].MessageId & 0x80000000) == 0 )
              {
                DXGSESSIONDATA::SetDisplayConfigDone(v73, v63);
                MessageId = v100[1].MessageId;
              }
              *a4 = MessageId;
            }
            else
            {
              WdLogSingleEntry2(2LL, *(unsigned int *)v73, *a4);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to send Display broker message in session 0x%I64x, status 0x%I64x",
                *(unsigned int *)v73,
                *a4,
                0LL,
                0LL,
                0LL);
            }
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v62);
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
        auto_rc<rc_buffer<DispBroker::AlpcRequest<8>>>::reset(&v77, 0LL);
      }
      else
      {
        WdLogSingleEntry1(6LL, 2049LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Cannot allocate buffer to hold the SetDisplayConfig ALPC message",
          2049LL,
          0LL,
          0LL,
          0LL,
          0LL);
        *a4 = -1073741801;
      }
      goto LABEL_103;
    }
    *a4 = -1071775725;
    WdLogSingleEntry2(2LL, v49, -1071775725LL);
    v52 = L"Sending SetDisplayConfig ALPC message from display broker disabled session 0x%I64x, returning 0x%I64x.";
    goto LABEL_102;
  }
  WdLogSingleEntry2(3LL, v7, -1073741811LL);
  *a4 = -1073741811;
LABEL_111:
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v67, 0LL);
LABEL_112:
  if ( v97 )
  {
    lambda_b19eb8e30f7421e25a3eba0801a1f707_::operator()(v96);
  }
  if ( v99 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
