/*
 * XREFs of ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?DxgkWaitForMonitorEventDoneInternal@@YAJPEAVDXGADAPTER@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkCddGetDisplayModeList(
        struct DXGADAPTER *this,
        struct _D3DKMT_GETDISPLAYMODELIST *a2,
        __int64 a3)
{
  struct DXGADAPTER *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  D3DKMT_HANDLE v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edx
  int PairingAdapters; // eax
  int v15; // ebx
  struct DXGADAPTER *v16; // r14
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  D3DKMT_HANDLE hAdapter; // ebx
  __int64 CurrentProcess; // rax
  int DisplayModeList; // eax
  UINT v24; // ecx
  UINT ModeCount; // eax
  struct _D3DKMT_DISPLAYMODE *v26; // r8
  D3DKMT_DISPLAYMODE *pModeList; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned __int8 v32; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v33[7]; // [rsp+51h] [rbp-AFh] BYREF
  struct _D3DKMT_DISPLAYMODE *v34; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v35; // [rsp+60h] [rbp-A0h] BYREF
  struct _D3DKMT_GETDISPLAYMODELIST Src; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+80h] [rbp-80h] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h]
  char v39; // [rsp+90h] [rbp-70h]
  unsigned __int64 v40; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v41[144]; // [rsp+A0h] [rbp-60h] BYREF

  v37 = -1;
  v4 = this;
  v38 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v39 = 1;
    v37 = 3004;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 3004);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v37, 3004);
  v32 = 0;
  memset(&Src, 0, sizeof(Src));
  if ( v4 )
  {
    VidPnSourceId = a2->VidPnSourceId;
    v35 = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v4, VidPnSourceId, 0LL, 0LL, &v35, &v40, 0);
    v15 = PairingAdapters;
    if ( PairingAdapters >= 0 )
    {
      v16 = v35;
      if ( !v35 )
      {
        WdLogSingleEntry1(1LL, 1305LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1305LL, 0LL, 0LL, 0LL, 0LL);
      }
      DxgkWaitForMonitorEventDoneInternal(v16);
      v33[0] = 0;
      v17 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v33, 0);
      v4 = (struct DXGADAPTER *)v17;
      if ( v17 >= 0 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v41, v16, 0LL);
        DXGADAPTER::ReleaseReference(v16);
        v18 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v41, 0LL);
        v4 = (struct DXGADAPTER *)v18;
        if ( v18 >= 0 )
        {
          if ( !*((_QWORD *)v16 + 365) )
          {
            WdLogSingleEntry1(1LL, 1345LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter->IsDisplayAdapter()",
              1345LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          Src.VidPnSourceId = a2->VidPnSourceId;
          v34 = 0LL;
          DisplayModeList = DxgkpGetDisplayModeList(
                              v16,
                              (struct COREADAPTERACCESS *)v41,
                              0,
                              &Src,
                              (const struct _D3DKMT_DISPLAYMODE **)&v34,
                              &v32);
          LODWORD(v4) = DisplayModeList;
          if ( DisplayModeList >= 0 )
          {
            v24 = (v34 != 0LL) + Src.ModeCount;
            if ( a2->pModeList )
            {
              ModeCount = a2->ModeCount;
              if ( ModeCount >= v24 )
              {
                memmove(a2->pModeList, Src.pModeList, 44LL * Src.ModeCount);
                v26 = v34;
                if ( v34 )
                {
                  pModeList = a2->pModeList;
                  v28 = Src.ModeCount;
                  *(_OWORD *)&pModeList[v28].Width = *(_OWORD *)&v34->Width;
                  *(_OWORD *)&pModeList[v28].RefreshRate.Numerator = *(_OWORD *)&v26->RefreshRate.Numerator;
                  *(_QWORD *)&pModeList[v28].DisplayFixedOutput = *(_QWORD *)&v26->DisplayFixedOutput;
                  *((_DWORD *)&pModeList[v28].Flags + 1) = *((_DWORD *)&v26->Flags + 1);
                }
              }
              else
              {
                WdLogSingleEntry2(3LL, ModeCount, v24);
                LODWORD(v4) = -1073741789;
              }
            }
            else
            {
              a2->ModeCount = v24;
            }
            if ( v32 )
            {
              operator delete(Src.pModeList);
              Src.pModeList = 0LL;
            }
          }
          else
          {
            WdLogSingleEntry2(7LL, a2->VidPnSourceId, DisplayModeList);
          }
        }
        else
        {
          hAdapter = a2->hAdapter;
          CurrentProcess = PsGetCurrentProcess(v20, v19);
          WdLogSingleEntry4(4LL, (__int64)v4, CurrentProcess, hAdapter, (__int64)v16);
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v41);
      }
      else
      {
        WdLogSingleEntry1(2LL, v17);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire session mode change shared lock (Status = 0x%I64x)",
          (__int64)v4,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( v33[0] )
      {
        DxgkReleaseSessionModeChangeLock();
      }
    }
    else
    {
      WdLogSingleEntry3(4LL, (__int64)v4, a2->VidPnSourceId, PairingAdapters);
      LODWORD(v4) = v15;
    }
  }
  else
  {
    v7 = a2->hAdapter;
    v8 = PsGetCurrentProcess(v6, v5);
    LODWORD(v4) = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v8, v7);
    v9 = a2->hAdapter;
    v12 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Status=0x%I64x EPROCESS=0x%I64x Invalid hAdapter (0x%I64x) specified",
      -1073741811LL,
      v12,
      v9,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 )
  {
    LOBYTE(v29) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v37);
    }
  }
  return (unsigned int)v4;
}
