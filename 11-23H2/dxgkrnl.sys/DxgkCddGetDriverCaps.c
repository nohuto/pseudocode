/*
 * XREFs of ?DxgkCddGetDriverCaps@@YAJQEAXPEAU_DXGK_DRIVERCAPS@@PEAPEAXPEA_K1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddGetDriverCaps(
        struct DXGADAPTER *this,
        struct _DXGK_DRIVERCAPS *a2,
        struct DXGADAPTER **a3,
        unsigned __int64 *a4,
        struct _DXGK_DRIVERCAPS *a5)
{
  struct _DXGK_DRIVERCAPS *v6; // rdi
  struct DXGADAPTER **v10; // rax
  int PairingAdapters; // eax
  __int64 v12; // rsi
  struct DXGADAPTER **v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rsi
  struct DXGADAPTER *v17; // r8
  __int64 v18; // rdx
  struct _DXGK_DRIVERCAPS *v19; // rax
  __int64 v20; // r9
  _OWORD *v21; // rcx
  __int128 v22; // xmm1
  _OWORD *v23; // rax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v30; // rax
  __int128 v31; // xmm1
  struct DXGADAPTER *v32; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v34; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  int v36; // [rsp+70h] [rbp-90h] BYREF
  __int64 v37; // [rsp+78h] [rbp-88h]
  char v38; // [rsp+80h] [rbp-80h]
  _BYTE v39[144]; // [rsp+90h] [rbp-70h] BYREF

  v36 = -1;
  v6 = a5;
  v37 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v38 = 1;
    v36 = 3005;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 3005);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v36, 3005);
  memset(a2, 0, 0x250uLL);
  v32 = 0LL;
  v10 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v32);
  PairingAdapters = DxgkpGetPairingAdapters(this, 0, v10, &v33, 0LL, 0LL, 0);
  v12 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, PairingAdapters);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound render adapter from Adapter 0x%I64x in DxgkCddGetDriverCaps (ntStatus = 0x%I64x).",
      (__int64)this,
      v12,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    if ( !v32 )
    {
      WdLogSingleEntry1(1LL, 3216LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"RenderAdapterRef != NULL", 3216LL, 0LL, 0LL, 0LL, 0LL);
    }
    v34 = 0LL;
    v13 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v34);
    v14 = DxgkpGetPairingAdapters(this, 0, 0LL, 0LL, v13, &v35, 0);
    v16 = v14;
    if ( v14 < 0 )
    {
      v30 = WdLogNewEntry5_WdTrace(v15);
      *(_QWORD *)(v30 + 24) = this;
      *(_QWORD *)(v30 + 32) = v16;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v39, v32, v34);
    LODWORD(v12) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v39, 0LL);
    if ( (int)v12 >= 0 )
    {
      v17 = v32;
      v18 = 4LL;
      v19 = a5;
      v20 = 4LL;
      v21 = (_OWORD *)((char *)v32 + 2216);
      do
      {
        *(_OWORD *)&v19->HighestAcceptableAddress.LowPart = *v21;
        *(_OWORD *)&v19->ApertureSegmentCommitLimit = v21[1];
        *(_OWORD *)&v19->PointerCaps.0 = v21[2];
        *(_OWORD *)&v19->GammaRampCaps.0 = v21[3];
        *(_OWORD *)&v19->SchedulingCaps.0 = v21[4];
        *(_OWORD *)v19->GpuEngineTopology.Reserved = v21[5];
        *(_OWORD *)&v19->GpuEngineTopology.Reserved[4] = v21[6];
        v19 = (struct _DXGK_DRIVERCAPS *)((char *)v19 + 128);
        v22 = v21[7];
        v21 += 8;
        *(_OWORD *)&v19[-1].SupportSurpriseRemoval = v22;
        --v20;
      }
      while ( v20 );
      *(_OWORD *)&v19->HighestAcceptableAddress.LowPart = *v21;
      *(_OWORD *)&v19->ApertureSegmentCommitLimit = v21[1];
      *(_OWORD *)&v19->PointerCaps.0 = v21[2];
      *(_OWORD *)&v19->GammaRampCaps.0 = v21[3];
      *(_OWORD *)&v19->SchedulingCaps.0 = v21[4];
      if ( v34 )
      {
        v23 = (_OWORD *)((char *)v34 + 2216);
        do
        {
          *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *v23;
          *(_OWORD *)&a2->ApertureSegmentCommitLimit = v23[1];
          *(_OWORD *)&a2->PointerCaps.0 = v23[2];
          *(_OWORD *)&a2->GammaRampCaps.0 = v23[3];
          *(_OWORD *)&a2->SchedulingCaps.0 = v23[4];
          *(_OWORD *)a2->GpuEngineTopology.Reserved = v23[5];
          *(_OWORD *)&a2->GpuEngineTopology.Reserved[4] = v23[6];
          a2 = (struct _DXGK_DRIVERCAPS *)((char *)a2 + 128);
          v24 = v23[7];
          v23 += 8;
          *(_OWORD *)&a2[-1].SupportSurpriseRemoval = v24;
          --v18;
        }
        while ( v18 );
        *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *v23;
        *(_OWORD *)&a2->ApertureSegmentCommitLimit = v23[1];
        *(_OWORD *)&a2->PointerCaps.0 = v23[2];
        *(_OWORD *)&a2->GammaRampCaps.0 = v23[3];
        v25 = v23[4];
      }
      else
      {
        do
        {
          *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *(_OWORD *)&v6->HighestAcceptableAddress.LowPart;
          *(_OWORD *)&a2->ApertureSegmentCommitLimit = *(_OWORD *)&v6->ApertureSegmentCommitLimit;
          *(_OWORD *)&a2->PointerCaps.0 = *(_OWORD *)&v6->PointerCaps.0;
          *(_OWORD *)&a2->GammaRampCaps.0 = *(_OWORD *)&v6->GammaRampCaps.0;
          *(_OWORD *)&a2->SchedulingCaps.0 = *(_OWORD *)&v6->SchedulingCaps.0;
          *(_OWORD *)a2->GpuEngineTopology.Reserved = *(_OWORD *)v6->GpuEngineTopology.Reserved;
          *(_OWORD *)&a2->GpuEngineTopology.Reserved[4] = *(_OWORD *)&v6->GpuEngineTopology.Reserved[4];
          a2 = (struct _DXGK_DRIVERCAPS *)((char *)a2 + 128);
          v31 = *(_OWORD *)&v6->GpuEngineTopology.Reserved[8];
          v6 = (struct _DXGK_DRIVERCAPS *)((char *)v6 + 128);
          *(_OWORD *)&a2[-1].SupportSurpriseRemoval = v31;
          --v18;
        }
        while ( v18 );
        *(_OWORD *)&a2->HighestAcceptableAddress.LowPart = *(_OWORD *)&v6->HighestAcceptableAddress.LowPart;
        *(_OWORD *)&a2->ApertureSegmentCommitLimit = *(_OWORD *)&v6->ApertureSegmentCommitLimit;
        *(_OWORD *)&a2->PointerCaps.0 = *(_OWORD *)&v6->PointerCaps.0;
        *(_OWORD *)&a2->GammaRampCaps.0 = *(_OWORD *)&v6->GammaRampCaps.0;
        v25 = *(_OWORD *)&v6->SchedulingCaps.0;
      }
      v26 = v33;
      LODWORD(v12) = 0;
      *(_OWORD *)&a2->SchedulingCaps.0 = v25;
      *a3 = v17;
      *a4 = v26;
      v32 = 0LL;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v39);
    DXGADAPTER_REFERENCE::Assign(&v34, 0LL);
  }
  DXGADAPTER_REFERENCE::Assign(&v32, 0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
  if ( v38 )
  {
    LOBYTE(v27) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v36);
    }
  }
  return (unsigned int)v12;
}
