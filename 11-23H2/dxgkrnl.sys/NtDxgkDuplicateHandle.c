/*
 * XREFs of NtDxgkDuplicateHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_EnableHostResourceSharing__private_ReportDeviceUsage
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkDuplicateHandle(ULONG64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  const wchar_t *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // sf
  ULONG64 v11; // rax
  _QWORD *v13; // rdx
  int v14; // [rsp+50h] [rbp-58h] BYREF
  __int64 v15; // [rsp+58h] [rbp-50h]
  char v16; // [rsp+60h] [rbp-48h]
  __m256i v17; // [rsp+68h] [rbp-40h] BYREF
  __int128 v18; // [rsp+88h] [rbp-20h]

  Feature_EnableHostResourceSharing__private_ReportDeviceUsage();
  v14 = -1;
  v15 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2208;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2208);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v14, 2208);
  if ( !DXGPROCESS::GetCurrent(v5, v4) )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v7 = L"Invalid process context, returning 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_8;
  }
  v11 = a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v11 = MmUserProbeAddress;
  }
  v17 = *(__m256i *)v11;
  v18 = *(_OWORD *)(v11 + 32);
  if ( (HIDWORD(v18) & 0xFFFFFFFE) != 0 )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v7 = L"Reserved flags must be set to 0, returning 0x%I64x";
    goto LABEL_7;
  }
  if ( (BYTE12(v18) & 1) != 0 && DWORD2(v18) )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"When SameAccess flag is specified, DesiredAccess must be 0, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
    if ( !v16 )
    {
      return v6;
    }
    LOBYTE(v8) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_18;
  }
  if ( *(_OWORD *)&v17.m256i_u64[1] == 0LL )
  {
    v6 = -1073741811;
  }
  else
  {
    v6 = DxgkpDuplicateHandleToVm((struct _D3DKMT_DUPLICATEHANDLE *)&v17);
  }
  v13 = (_QWORD *)(a1 + 32);
  if ( a1 + 32 >= MmUserProbeAddress )
  {
    v13 = (_QWORD *)MmUserProbeAddress;
  }
  *v13 = v18;
LABEL_8:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( !v16 )
  {
    return v6;
  }
  v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_18:
  if ( v10 )
  {
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v14);
  }
  return v6;
}
