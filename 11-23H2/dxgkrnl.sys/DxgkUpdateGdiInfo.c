/*
 * XREFs of DxgkUpdateGdiInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?FindPlateauIndexForScaleFactor@DpiInternal@@YAIIPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?QueryWin32DpiValues@@YAJPEAIPEAU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?ReadDpiFromRegistry@DpiPersistence@@YAJAEBU_LUID@@IHPEAK@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 *     ?WriteDpiToHKLMRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryDmmInterface
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkUpdateGdiInfo(
        __int64 a1,
        struct _LUID *a2,
        __int64 a3,
        __int64 a4,
        D3DDDI_GAMMA_RAMP_RGB256x3x16 *a5)
{
  __int64 v5; // rbx
  unsigned int v6; // r12d
  char *v7; // rdi
  __int64 v8; // r14
  int v9; // eax
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rsi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int DmmInterface; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // r14
  __int64 CurrentProcess; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  const wchar_t *v35; // r9
  char *v36; // rbx
  __int64 v37; // r9
  unsigned int v38; // ebx
  const struct _DPI_SCALE_FACTOR_COLLECTION *v39; // r8
  const struct _DPI_SCALE_FACTOR_COLLECTION *v40; // r8
  int PlateauIndexForScaleFactor; // eax
  int v42; // r10d
  struct _UNICODE_STRING *v43; // r9
  int v44; // eax
  unsigned __int8 v45; // [rsp+50h] [rbp-B0h] BYREF
  char v46[3]; // [rsp+51h] [rbp-AFh] BYREF
  struct _UNICODE_STRING v47; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h]
  char v49; // [rsp+70h] [rbp-90h]
  unsigned int v50[4]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v51; // [rsp+88h] [rbp-78h]
  _BYTE v52[144]; // [rsp+A0h] [rbp-60h] BYREF

  HIDWORD(v47.Buffer) = -1;
  v5 = a4;
  v6 = a3;
  *(_QWORD *)(&v47.MaximumLength + 1) = a4;
  v7 = (char *)a1;
  v8 = (unsigned int)a2;
  v48 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v49 = 1;
    HIDWORD(v47.Buffer) = 2172;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2172);
    }
  }
  else
  {
    v49 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v47.Buffer + 4, 2172);
  if ( !v7 )
  {
    LODWORD(v5) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified an invalid adapter handle, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_16;
  }
  v46[0] = 0;
  v9 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v46, 0);
  v10 = v9;
  if ( v9 >= 0 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v52, (struct DXGADAPTER *const)v7, 0LL);
    v11 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v52, 0LL);
    v14 = v11;
    if ( v11 < 0 )
    {
      v26 = v11;
      CurrentProcess = PsGetCurrentProcess(v13, v12);
      WdLogSingleEntry3(2LL, v14, CurrentProcess, (__int64)v7);
      v30 = PsGetCurrentProcess(v29, v28);
    }
    else
    {
      v45 = 0;
      IsEmergencyMonitorConnected((DXGADAPTER *)v7, v8, (bool *)&v45);
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v52);
      *(_DWORD *)&v47.Length = 0;
      if ( v45 )
      {
        *(_DWORD *)&v47.Length = dword_1C01403E4;
      }
      else
      {
        v15 = DpiPersistence::ReadDpiFromRegistry(
                (struct _LUID *)(v7 + 404),
                (const struct _LUID *)(unsigned int)v8,
                1,
                &v47);
        v18 = v15;
        if ( v15 < 0 )
        {
          v31 = PsGetCurrentProcess(v17, v16);
          WdLogSingleEntry3(3LL, v18, v31, (__int64)v7);
        }
        v5 = *(_QWORD *)(&v47.MaximumLength + 1);
      }
      v19 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v52, 0LL);
      v14 = v19;
      if ( v19 >= 0 )
      {
        *(_QWORD *)(&v47.MaximumLength + 1) = 0LL;
        DmmInterface = DxgkQueryDmmInterface((DXGADAPTER *)v7, v20, &v47.MaximumLength + 1);
        LODWORD(v14) = DmmInterface;
        if ( DmmInterface >= 0 )
        {
          LODWORD(v5) = UpdateGdiInfoForVidPnSource(
                          *(const struct _DXGDMM_INTERFACE **)(&v47.MaximumLength + 1),
                          v7,
                          v8,
                          *(int *)&v47.Length,
                          v6,
                          (struct _GDIINFO *)v5,
                          a5);
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)v52);
          if ( *(_DWORD *)&a5->Red[42] == 1234568 )
          {
            v38 = *(_DWORD *)&a5->Red[4];
            *(_OWORD *)v50 = 0LL;
            v51 = 0LL;
            QueryWin32DpiValues(0LL, (struct _DPI_SCALE_FACTOR_COLLECTION *)v50);
            DpiInternal::FindPlateauIndexForScaleFactor((DpiInternal *)*(unsigned int *)&a5->Red[6], (__int64)v50, v39);
            PlateauIndexForScaleFactor = DpiInternal::FindPlateauIndexForScaleFactor(
                                           (DpiInternal *)v38,
                                           (__int64)v50,
                                           v40);
            v44 = DpiPersistence::WriteDpiToHKLMRegistry(
                    (struct _LUID *)(v7 + 404),
                    (const struct _LUID *)(unsigned int)v8,
                    PlateauIndexForScaleFactor - v42,
                    v43);
            v5 = v44;
            if ( v44 < 0 )
            {
              WdLogSingleEntry1(2LL, v44);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to write DPI to registry with Status = 0x%I64x",
                v5,
                0LL,
                0LL,
                0LL,
                0LL);
              LODWORD(v5) = 0;
            }
          }
          goto LABEL_13;
        }
        v36 = (char *)v8;
        v37 = v8;
        v26 = DmmInterface;
        WdLogSingleEntry3(2LL, DmmInterface, (__int64)v7, v37);
        v30 = (__int64)v7;
        v35 = L"Failed DxgkQueryDmmInterface with Status = 0x%I64x, adapter = 0x%I64x, SourceId = 0x%I64x";
        v7 = v36;
LABEL_27:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v35, v26, v30, (__int64)v7, 0LL, 0LL);
        LODWORD(v5) = v14;
LABEL_13:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v52);
        goto LABEL_14;
      }
      v26 = v19;
      v32 = PsGetCurrentProcess(v21, v20);
      WdLogSingleEntry3(2LL, v14, v32, (__int64)v7);
      v30 = PsGetCurrentProcess(v34, v33);
    }
    v35 = L"Couldn't acquire shared adapter access, Status=0x%I64x EPROCESS=0x%I64x pAdapter=0x%I64x";
    goto LABEL_27;
  }
  WdLogSingleEntry1(2LL, v9);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
    v10,
    0LL,
    0LL,
    0LL,
    0LL);
  LODWORD(v5) = v10;
LABEL_14:
  if ( v46[0] )
  {
    DxgkReleaseSessionModeChangeLock();
  }
LABEL_16:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)((char *)&v47.Buffer + 4));
  if ( v49 )
  {
    LOBYTE(v23) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, SHIDWORD(v47.Buffer));
    }
  }
  return (unsigned int)v5;
}
