/*
 * XREFs of DxgkPresentMultiPlaneOverlay2
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEAD@Z
 *     ?CapturePresentMultiPlaneOverlayArgs2@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAU1@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY2@@PEAPEAUtagRECT@@@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentMultiPlaneOverlay2@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqqdqqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkPresentMultiPlaneOverlay2(struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r13
  __int64 CurrentProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 VidPnSourceId; // rcx
  const wchar_t *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 *v24; // rsi
  __int64 v25; // rax
  struct DXGDEVICE *v26; // rdx
  __int64 v27; // r14
  _QWORD *Pool2; // rax
  unsigned int v29; // r8d
  __int64 v30; // r12
  D3DKMT_HANDLE v31; // eax
  __int64 v32; // r10
  int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  const struct DXGDEVICE *v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v58; // [rsp+68h] [rbp-A0h] BYREF
  struct DXGCONTEXT *v59; // [rsp+70h] [rbp-98h] BYREF
  PVOID P; // [rsp+78h] [rbp-90h]
  _BYTE v61[32]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v62; // [rsp+A0h] [rbp-68h]
  _BYTE v63[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v64; // [rsp+B0h] [rbp-58h]
  char v65; // [rsp+B8h] [rbp-50h]
  _QWORD v66[2]; // [rsp+C0h] [rbp-48h] BYREF
  struct _D3DKMT_MULTIPLANE_OVERLAY2 *v67[2]; // [rsp+D0h] [rbp-38h] BYREF
  int v68; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v69; // [rsp+E8h] [rbp-20h]
  int *v70; // [rsp+F0h] [rbp-18h]
  __int64 *v71; // [rsp+F8h] [rbp-10h]
  _BYTE v72[16]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v73[6]; // [rsp+110h] [rbp+8h] BYREF
  char v74; // [rsp+140h] [rbp+38h]
  _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 v75; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v76[8]; // [rsp+278h] [rbp+170h] BYREF
  _BYTE v77[64]; // [rsp+280h] [rbp+178h] BYREF
  _BYTE v78[88]; // [rsp+2C0h] [rbp+1B8h] BYREF

  v2 = -1073741811;
  LODWORD(v58) = -1073741811;
  memset(&v75, 0, sizeof(v75));
  v70 = (int *)&v75;
  v69 = 0LL;
  v68 = 2163;
  v71 = &v58;
  if ( (qword_1C013F870 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v3, &EventProfilerEnter, v4, 2163);
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v68, 2163);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !a1 )
  {
    LODWORD(v58) = -1073741811;
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    WdLogSingleEntry2(2LL, (int)v58, CurrentProcess);
    v13 = PsGetCurrentProcess(v12, v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay from unexpected process 0x%I64x 0x%I64x",
      (int)v58,
      v13,
      0LL,
      0LL,
      0LL);
    v2 = v58;
    goto LABEL_74;
  }
  *(_OWORD *)v67 = 0LL;
  LODWORD(v58) = CapturePresentMultiPlaneOverlayArgs2(a1, &v75, v67, (struct tagRECT **)&v67[1]);
  if ( (int)v58 >= 0 )
  {
    if ( v75.VidPnSourceId >= 0x10 )
    {
      LODWORD(v58) = -1073741811;
      WdLogSingleEntry2(2LL, v75.VidPnSourceId, -1073741811LL);
      VidPnSourceId = v75.VidPnSourceId;
      v21 = L"Invalid VidPnSoureId 0x%I64x specified in DxgkPresentMultiPlaneOverlay2, returning 0x%I64x";
      v19 = (int)v58;
      goto LABEL_10;
    }
    v59 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v72, v75.hDevice, Current, &v59, 0, 1);
    v24 = (__int64 *)v59;
    if ( !v59 )
    {
      LODWORD(v58) = -1073741811;
      v25 = PsGetCurrentProcess(v23, v22);
      WdLogSingleEntry3(3LL, (int)v58, v25, v75.hDevice);
LABEL_71:
      v2 = v58;
      goto LABEL_72;
    }
    v26 = (struct DXGDEVICE *)*((_QWORD *)v59 + 2);
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v26 + 2) + 16LL) + 2792LL) & 8) != 0 )
    {
      WdLogSingleEntry1(2LL, v75.hDevice);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Present is not supported on MCDM adapter context 0x%I64x",
        v75.hDevice,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_72:
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v72);
      goto LABEL_73;
    }
    if ( (*((_DWORD *)v59 + 101) & 8) != 0 )
    {
      WdLogSingleEntry1(3LL, 991LL);
      goto LABEL_72;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v66, v26);
    if ( v75.BroadcastContextCount > 0x40 )
    {
      WdLogSingleEntry2(3LL, (__int64)v24, -1073741811LL);
LABEL_58:
      if ( v66[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v66);
      }
      goto LABEL_72;
    }
    v27 = v75.BroadcastContextCount + 1;
    P = 0LL;
    v62 = 0;
    if ( (unsigned int)v27 <= 4 )
    {
      P = v61;
      memset(v61, 0, 8LL * (unsigned int)v27);
      Pool2 = P;
    }
    else
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v27 < 8 )
      {
        goto LABEL_25;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v27, 'KgxD');
      P = Pool2;
    }
    v62 = v27;
    if ( !Pool2 )
    {
LABEL_25:
      WdLogSingleEntry1(3LL, 1013LL);
      v2 = -1073741801;
LABEL_54:
      if ( P != v61 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v62 = 0;
      goto LABEL_58;
    }
    *Pool2 = v24;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v63, Current);
    LODWORD(v59) = 0;
    v29 = 0;
    if ( !v75.BroadcastContextCount )
    {
LABEL_38:
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v63);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v73,
        P,
        v62,
        v37,
        1);
      if ( v74 )
      {
        if ( v73[0] )
        {
          WdLogSingleEntry1(3LL, 1069LL);
        }
        else
        {
          WdLogSingleEntry1(3LL, 1064LL);
          v2 = -1073741801;
        }
      }
      else
      {
        v38 = v24[2];
        v65 = 0;
        v64 = *(_QWORD *)(*(_QWORD *)(v38 + 16) + 16LL);
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v63);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v76, v24[2], 1, v39, 0);
        LODWORD(v58) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v76, 0LL);
        if ( (int)v58 >= 0 )
        {
          v43 = (const struct DXGDEVICE *)v24[2];
          v44 = *((_QWORD *)v43 + 235);
          if ( v44 )
          {
            if ( (*((_DWORD *)Current + 106) & 4) != 0
              || ADAPTER_DISPLAY::IsVidPnSourceOwner(*(DXGADAPTER ***)(v44 + 2920), v43, v75.VidPnSourceId) )
            {
              v51 = v24[2];
              v52 = *(_QWORD *)(*(_QWORD *)(v51 + 16) + 16LL);
              if ( *(_QWORD *)(v51 + 1880) == v52 )
              {
                LODWORD(v58) = DXGCONTEXT::PresentMultiPlaneOverlay2(
                                 (DXGCONTEXT *)v24,
                                 &v75,
                                 (struct COREDEVICEACCESS *)v76,
                                 (struct DXGCONTEXT **)P);
                if ( (_DWORD)v58 == -1071775482 )
                {
                  DXGDEVICE::CloseInternalCddPrimaryHandle((DXGDEVICE *)v24[2], (struct COREDEVICEACCESS *)v76);
                }
              }
              else
              {
                v53 = PsGetCurrentProcess(v52, v51);
                WdLogSingleEntry2(3LL, -1073741811LL, v53);
                LODWORD(v58) = -1073741811;
              }
              COREACCESS::~COREACCESS((COREACCESS *)v78);
              COREACCESS::~COREACCESS((COREACCESS *)v77);
              if ( v65 )
              {
                DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v63);
              }
              DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v73);
              if ( P != v61 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v62 = 0;
              if ( v66[0] )
              {
                DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v66);
              }
              goto LABEL_71;
            }
            LODWORD(v58) = -1073741790;
            v47 = PsGetCurrentProcess(v46, v45);
            WdLogSingleEntry2(2LL, (int)v58, v47);
            v50 = PsGetCurrentProcess(v49, v48);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Presenting multi plane overlay is only supported from the DWM process 0x%I64x 0x%I64x",
              (int)v58,
              v50,
              0LL,
              0LL,
              0LL);
          }
          else
          {
            LODWORD(v58) = -1073741811;
            WdLogSingleEntry1(2LL, -1073741811LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"PresentMultiPlaneOverlay called on a render only adapter, returning 0x%I64x",
              (int)v58,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else
        {
          v42 = PsGetCurrentProcess(v41, v40);
          WdLogSingleEntry2(3LL, (int)v58, v42);
        }
        v2 = v58;
        COREACCESS::~COREACCESS((COREACCESS *)v78);
        COREACCESS::~COREACCESS((COREACCESS *)v77);
        if ( v65 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v63);
        }
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v73);
      goto LABEL_54;
    }
    while ( 1 )
    {
      v30 = v29;
      v31 = (v75.BroadcastContext[v29] >> 6) & 0xFFFFFF;
      if ( v31 < *((_DWORD *)Current + 74) )
      {
        v32 = *((_QWORD *)Current + 35);
        if ( ((v75.BroadcastContext[v29] >> 25) & 0x60) == (*(_BYTE *)(v32 + 16LL * v31 + 8) & 0x60)
          && (*(_DWORD *)(v32 + 16LL * v31 + 8) & 0x2000) == 0 )
        {
          v33 = *(_DWORD *)(v32 + 16LL * v31 + 8) & 0x1F;
          if ( v33 )
          {
            if ( v33 == 7 )
            {
              v34 = *(_QWORD *)(v32 + 16LL * v31);
              goto LABEL_34;
            }
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
            v29 = (unsigned int)v59;
          }
        }
      }
      v34 = 0LL;
LABEL_34:
      v35 = v29 + 1;
      v29 = v35;
      LODWORD(v59) = v35;
      *((_QWORD *)P + v35) = v34;
      v36 = *((_QWORD *)P + v35);
      if ( !v36 || (*(_DWORD *)(v36 + 404) & 8) != 0 || *(_QWORD *)(v36 + 16) != v24[2] )
      {
        WdLogSingleEntry4(2LL, (__int64)v24, v75.BroadcastContext[v30], v30, -1073741811LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
          (__int64)v24,
          v75.BroadcastContext[v30],
          v30,
          -1073741811LL,
          0LL);
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v63);
        goto LABEL_54;
      }
      if ( (unsigned int)v35 >= v75.BroadcastContextCount )
      {
        goto LABEL_38;
      }
    }
  }
  v16 = PsGetCurrentProcess(v15, v14);
  WdLogSingleEntry2(2LL, (int)v58, v16);
  v19 = PsGetCurrentProcess(v18, v17);
  VidPnSourceId = (int)v58;
  v21 = L"Failed to capture multi plane overlay parameters 0x%I64x 0x%I64x";
LABEL_10:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, VidPnSourceId, v19, 0LL, 0LL, 0LL);
  v2 = v58;
LABEL_73:
  operator delete(v67[0]);
  operator delete(v67[1]);
LABEL_74:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v68);
  if ( (qword_1C013F870 & 2) != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqdqqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v54,
        v56,
        v70[1],
        v70[67],
        v70[68],
        v70[69],
        v70[70],
        v70[71],
        v70[74],
        *(_DWORD *)v71);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, v68);
    }
  }
  return v2;
}
