/*
 * XREFs of DxgkSetVidPnSourceHwProtection
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetVidPnSourceHwProtection(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _KTHREAD **Current; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  int v10; // r14d
  struct DXGADAPTER *v11; // rbx
  __int64 v12; // rbx
  int v13; // r8d
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned int v25; // edx
  __int64 v26; // r8
  unsigned int v27; // r9d
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-E0h]
  char v32; // [rsp+60h] [rbp-D8h]
  DXGADAPTER *v33; // [rsp+68h] [rbp-D0h] BYREF
  struct DXGADAPTER *v34; // [rsp+78h] [rbp-C0h] BYREF
  unsigned int v35[4]; // [rsp+80h] [rbp-B8h]
  _BYTE v36[144]; // [rsp+90h] [rbp-A8h] BYREF

  v3 = a1;
  v30 = -1;
  v31 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v32 = 1;
    v30 = 2130;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2130);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v30, 2130);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, 10850LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 10850LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( !v32 )
    {
      return 3221225485LL;
    }
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_49:
    if ( v9 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v30);
    }
    return 3221225485LL;
  }
  if ( v3 >= MmUserProbeAddress )
  {
    v3 = MmUserProbeAddress;
  }
  *(_QWORD *)v35 = *(_QWORD *)v3;
  v10 = *(_DWORD *)(v3 + 8);
  v34 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v33, v35[0], Current, &v34, 1);
  v11 = v34;
  if ( !v34 )
  {
    v12 = v35[0];
    WdLogSingleEntry2(2LL, (__int64)Current, v35[0]);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)Current,
      v12,
      0LL,
      0LL,
      0LL);
    goto LABEL_13;
  }
  if ( !*((_QWORD *)v34 + 365) )
  {
    WdLogSingleEntry2(3LL, (__int64)v34, -1073741811LL);
    if ( v33 )
    {
      DXGADAPTER::ReleaseReference(v33);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( !v32 )
    {
      return 3221225485LL;
    }
    LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_49;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v36, v34, 0LL);
  v14 = COREADAPTERACCESS::AcquireExclusive((__int64)v36, v13 + 1, v13);
  v17 = v14;
  if ( v14 >= 0 )
  {
    v21 = v35[1];
    if ( v35[1] >= *(_DWORD *)(*((_QWORD *)v11 + 365) + 96LL) )
    {
      WdLogSingleEntry2(3LL, v35[1], -1073741811LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
LABEL_13:
      if ( v33 )
      {
        DXGADAPTER::ReleaseReference(v33);
      }
      goto LABEL_7;
    }
    if ( (*((_DWORD *)DXGPROCESS::GetCurrent(v16, v15) + 106) & 4) != 0 )
    {
      *(_BYTE *)(4000 * v21 + *(_QWORD *)(*((_QWORD *)v11 + 365) + 128LL) + 1140) = v10 != 0;
      v24 = *((_QWORD *)v11 + 365);
      if ( v10 )
      {
        *(_BYTE *)(v24 + 460) = 1;
      }
      else
      {
        *(_BYTE *)(v24 + 460) = 0;
        v25 = 0;
        v26 = *((_QWORD *)v11 + 365);
        v27 = *(_DWORD *)(v26 + 96);
        if ( v27 )
        {
          while ( !*(_BYTE *)(4000LL * v25 + *(_QWORD *)(v26 + 128) + 1140) )
          {
            if ( ++v25 >= v27 )
            {
              goto LABEL_39;
            }
          }
          *(_BYTE *)(v26 + 460) = 1;
        }
      }
LABEL_39:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
      if ( v33 )
      {
        DXGADAPTER::ReleaseReference(v33);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v30);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(3LL, -1073741790LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
      if ( v33 )
      {
        DXGADAPTER::ReleaseReference(v33);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 )
      {
        LOBYTE(v22) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v30);
        }
      }
      return 3221225506LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v14);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed in acquiring adapter core access lock, (Status == 0x%I64x)!",
      v17,
      0LL,
      0LL,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v36);
    if ( v33 )
    {
      DXGADAPTER::ReleaseReference(v33);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v30);
    }
    return (unsigned int)v17;
  }
}
