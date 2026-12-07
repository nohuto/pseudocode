/*
 * XREFs of ?DxgkOpenAdapterFromLuidImpl@@YAJPEAU_D3DKMT_OPENADAPTERFROMLUID@@E@Z
 * Callers:
 *     DxgkOpenAdapterFromLuid
 *     DxgkOpenAdapterFromLuidInternal
 * Callees:
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsProcessGpuAccessBlocked@ADAPTER_RENDER@@QEAAEPEAVDXGPROCESS@@@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOpenAdapterFromLuidImpl(struct _D3DKMT_OPENADAPTERFROMLUID *a1, char a2, __int64 a3)
{
  __int64 v5; // rdx
  ULONG64 v6; // rcx
  struct _D3DKMT_OPENADAPTERFROMLUID *v7; // rax
  DXGPROCESS *Current; // rax
  struct DXGPROCESS *v9; // rsi
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v11; // rax
  __int64 v12; // rbx
  VIDSCH_EXPORT **v13; // rcx
  unsigned int v14; // esi
  _DWORD *p_hAdapter; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // sf
  __int64 v24; // rcx
  __int64 v25; // r8
  struct _LUID AdapterLuid; // [rsp+50h] [rbp-58h]
  unsigned int hAdapter; // [rsp+58h] [rbp-50h] BYREF
  int v28; // [rsp+60h] [rbp-48h] BYREF
  __int64 v29; // [rsp+68h] [rbp-40h]
  char v30; // [rsp+70h] [rbp-38h]
  _BYTE v31[8]; // [rsp+78h] [rbp-30h] BYREF
  struct DXGADAPTER *v32; // [rsp+80h] [rbp-28h]
  char v33; // [rsp+88h] [rbp-20h]
  unsigned __int64 v34; // [rsp+C0h] [rbp+18h] BYREF

  v28 = -1;
  v29 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2082;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2082);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v28, 2082);
  if ( a2 )
  {
    v6 = MmUserProbeAddress;
    v7 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v7 = (struct _D3DKMT_OPENADAPTERFROMLUID *)MmUserProbeAddress;
    }
    AdapterLuid = v7->AdapterLuid;
    hAdapter = v7->hAdapter;
  }
  else
  {
    AdapterLuid = a1->AdapterLuid;
    hAdapter = a1->hAdapter;
  }
  hAdapter = 0;
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v9 = Current;
  if ( !Current )
  {
    v20 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_31:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 )
    {
      v23 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_33;
    }
    return v20;
  }
  if ( a2 )
  {
    if ( DXGPROCESS::IsRemoteConnection(Current) )
    {
      v19 = (*(__int64 (__fastcall **)(struct _LUID))(*((_QWORD *)v9 + 11) + 448LL))(AdapterLuid);
      v20 = v19;
      if ( v19 < 0 )
      {
        WdLogSingleEntry1(3LL, v19);
        goto LABEL_31;
      }
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  v11 = DXGGLOBAL::ReferenceAdapterByLuid(Global, AdapterLuid, &v34);
  v12 = (__int64)v11;
  if ( !v11 )
  {
    v20 = -1073741811;
    WdLogSingleEntry3(3LL, AdapterLuid.LowPart, AdapterLuid.HighPart, -1073741811LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 )
    {
      LOBYTE(v21) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v23 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_33:
      if ( v23 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v28);
      }
    }
    return v20;
  }
  if ( (*((_DWORD *)v11 + 698) & 4) != 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v11);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v12);
  }
  else
  {
    v32 = v11;
    v33 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
    if ( *(_DWORD *)(v12 + 200) != 1
      || *(_BYTE *)(v12 + 2833)
      || (v13 = *(VIDSCH_EXPORT ***)(v12 + 2928)) == 0LL
      || !ADAPTER_RENDER::IsProcessGpuAccessBlocked(v13, v9) )
    {
      v14 = DXGADAPTER::CreateHandle((DXGADAPTER *)v12, v9, &hAdapter);
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v12);
      if ( a2 )
      {
        p_hAdapter = &a1->hAdapter;
        if ( (unsigned __int64)&a1->hAdapter >= MmUserProbeAddress )
        {
          p_hAdapter = (_DWORD *)MmUserProbeAddress;
        }
        *p_hAdapter = hAdapter;
      }
      else
      {
        a1->hAdapter = hAdapter;
      }
      if ( v33 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
      if ( v30 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v28);
        }
      }
      return v14;
    }
    WdLogSingleEntry2(4LL, v12, (__int64)v9);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v12);
    if ( v33 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v28);
  }
  return 3221225506LL;
}
