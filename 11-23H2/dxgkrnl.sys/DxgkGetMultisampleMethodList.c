/*
 * XREFs of DxgkGetMultisampleMethodList
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DmmGetMultisamplingMethodSetFromClientVidPnSource@@YAJQEAXIIIW4_D3DDDIFORMAT@@_KPEAU_D3DDDI_MULTISAMPLINGMETHOD@@PEA_K@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetMultisampleMethodList(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGADAPTER *Current; // r12
  __int64 CurrentProcess; // rax
  int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v16; // sf
  struct _D3DDDI_MULTISAMPLINGMETHOD *v17; // r15
  ULONG64 v18; // rax
  SIZE_T v19; // rax
  struct DXGADAPTER *v20; // rbx
  int PairingAdapters; // eax
  struct DXGADAPTER *v22; // rdi
  int v23; // eax
  int MultisamplingMethodSetFromClientVidPnSource; // eax
  __int64 v25; // r11
  unsigned int v26; // ecx
  _BYTE **v27; // r8
  _QWORD *v28; // rdx
  int v30; // [rsp+50h] [rbp-158h]
  unsigned int v31[4]; // [rsp+58h] [rbp-150h]
  enum _D3DDDIFORMAT v32[4]; // [rsp+68h] [rbp-140h]
  unsigned __int64 v33; // [rsp+78h] [rbp-130h]
  struct _D3DDDI_MULTISAMPLINGMETHOD *v34; // [rsp+80h] [rbp-128h]
  unsigned __int64 v35; // [rsp+88h] [rbp-120h] BYREF
  unsigned int v36; // [rsp+90h] [rbp-118h]
  int v37; // [rsp+98h] [rbp-110h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-108h]
  char v39; // [rsp+A8h] [rbp-100h]
  struct DXGADAPTER *v40; // [rsp+B0h] [rbp-F8h] BYREF
  struct DXGADAPTER *v41[2]; // [rsp+B8h] [rbp-F0h] BYREF
  unsigned __int64 v42; // [rsp+C8h] [rbp-E0h] BYREF
  DXGADAPTER *v43; // [rsp+D0h] [rbp-D8h] BYREF
  _BYTE v44[144]; // [rsp+E0h] [rbp-C8h] BYREF

  v35 = a1;
  v37 = -1;
  v38 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v39 = 1;
    v37 = 2019;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2019);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v37, 2019);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v41[1] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v13 = PsGetCurrentProcess(v12, v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v13,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( !v39 )
    {
      return (unsigned int)v10;
    }
    LOBYTE(v14) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v16 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_48;
  }
  v10 = 0;
  v17 = 0LL;
  v34 = 0LL;
  v18 = a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v18 = MmUserProbeAddress;
  }
  *(_OWORD *)v31 = *(_OWORD *)v18;
  *(_OWORD *)v32 = *(_OWORD *)(v18 + 16);
  v33 = *(_QWORD *)(v18 + 32);
  if ( _mm_srli_si128(*(__m128i *)v32, 8).m128i_u64[0] && (_DWORD)v33 )
  {
    v19 = 8LL * (unsigned int)v33;
    if ( !is_mul_ok((unsigned int)v33, 8uLL) )
    {
      v19 = -1LL;
    }
    v17 = (struct _D3DDDI_MULTISAMPLINGMETHOD *)operator new[](v19, 0x4B677844u, POOL_FLAG_PAGED);
    v34 = v17;
    if ( !v17 )
    {
      v10 = -1073741801;
      WdLogSingleEntry4(6LL, -1073741801LL, v31[0], v31[1], (unsigned int)v33);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"0x%I64x 0x%I64x 0x%I64x fails to allocate array of 0x%I64d D3DDDI_MULTISAMPLINGMETHOD",
        -1073741801LL,
        v31[0],
        v31[1],
        (unsigned int)v33,
        0LL);
    }
  }
  if ( v10 >= 0 )
  {
    v40 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v43, v31[0], (struct _KTHREAD **)Current, &v40, 1);
    v35 = 0LL;
    v20 = v40;
    if ( v40 )
    {
      v41[0] = 0LL;
      v42 = 0LL;
      PairingAdapters = DxgkpGetPairingAdapters(v40, v31[1], 0LL, 0LL, v41, &v42, 0);
      v10 = PairingAdapters;
      v30 = PairingAdapters;
      if ( PairingAdapters >= 0 )
      {
        v22 = v41[0];
        if ( !v41[0] )
        {
          WdLogSingleEntry1(1LL, 6194LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pDisplayAdapter != NULL",
            6194LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v44, v22, 0LL);
        DXGADAPTER::ReleaseReference(v22);
        v23 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v44, 0LL);
        v10 = v23;
        v30 = v23;
        if ( v23 < 0 )
        {
          WdLogSingleEntry4(7LL, v23, (__int64)Current, v31[0], (__int64)v22);
        }
        else
        {
          if ( *(_DWORD *)(*((_QWORD *)v22 + 365) + 96LL) > v31[1] )
          {
            if ( *((_QWORD *)v22 + 366) )
            {
              MultisamplingMethodSetFromClientVidPnSource = DmmGetMultisamplingMethodSetFromClientVidPnSource(
                                                              v22,
                                                              v31[1],
                                                              v31[2],
                                                              v31[3],
                                                              v32[0],
                                                              (unsigned int)v33,
                                                              v17,
                                                              &v35);
              v10 = MultisamplingMethodSetFromClientVidPnSource;
              v30 = MultisamplingMethodSetFromClientVidPnSource;
              if ( MultisamplingMethodSetFromClientVidPnSource < 0 )
              {
                WdLogSingleEntry4(
                  3LL,
                  (unsigned int)v33,
                  v31[1],
                  (__int64)v22,
                  MultisamplingMethodSetFromClientVidPnSource);
                WdLogSingleEntry5(3LL, v31[1], (__int64)v22, v31[2], v31[3], v32[0]);
              }
              goto LABEL_30;
            }
            v10 = -1073741637;
            WdLogSingleEntry2(7LL, (__int64)v22, -1073741637LL);
          }
          else
          {
            v10 = -1073741811;
            WdLogSingleEntry3(3LL, -1073741811LL, (__int64)v22, v31[1]);
          }
          v30 = v10;
        }
LABEL_30:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v44);
        goto LABEL_33;
      }
      WdLogSingleEntry3(3LL, (__int64)v20, v31[1], PairingAdapters);
    }
    else
    {
      v10 = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, v31[0]);
      v30 = -1073741811;
    }
LABEL_33:
    if ( v10 >= 0 )
    {
      *(_DWORD *)(a1 + 32) = v35 >> 3;
      if ( v17 )
      {
        v25 = *(_QWORD *)(a1 + 24);
        v26 = 0;
        v17 = v34;
        v27 = (_BYTE **)MmUserProbeAddress;
        while ( 1 )
        {
          v36 = v26;
          if ( v26 >= (unsigned int)v33 )
          {
            break;
          }
          v28 = (_QWORD *)(v25 + 12LL * v26);
          if ( v28 + 1 > (_QWORD *)*v27 || v28 + 1 <= v28 )
          {
            **v27 = 0;
            v27 = (_BYTE **)MmUserProbeAddress;
          }
          *v28 = v34[v26++];
        }
        v10 = v30;
      }
    }
    if ( v43 )
    {
      DXGADAPTER::ReleaseReference(v43);
    }
  }
  if ( v17 )
  {
    operator delete(v17);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 )
  {
    v16 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_48:
    if ( v16 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v37);
    }
  }
  return (unsigned int)v10;
}
