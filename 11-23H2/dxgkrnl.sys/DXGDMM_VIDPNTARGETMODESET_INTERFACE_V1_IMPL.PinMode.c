/*
 * XREFs of ?PinMode@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@I_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PinMode@DMMVIDPNTARGETMODESET@@QEAAJI@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::PinMode(
        DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *const a2,
        __int64 a3)
{
  char v3; // bp
  __int64 v5; // rsi
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // rax
  int v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]
  char v16; // [rsp+30h] [rbp-18h]

  v14 = -1;
  v3 = a3;
  v15 = 0LL;
  v5 = (unsigned int)a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v16 = 1;
    v14 = 6014;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6014);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v14, 6014);
  if ( this && *((_DWORD *)this + 32) == 1833173005 )
  {
    v7 = DMMVIDPNTARGETMODESET::PinMode(this, v5);
    if ( v7 < 0 )
    {
      v13 = WdLogNewEntry5_WdTrace(v6);
      *(_QWORD *)(v13 + 24) = v5;
      *(_QWORD *)(v13 + 32) = this;
    }
    else
    {
      v8 = *((_QWORD *)this + 14);
      if ( !v8 )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( !*(_QWORD *)(v8 + 40) )
      {
        WdLogSingleEntry0(1LL);
      }
      v9 = *(_QWORD *)(v8 + 40);
      if ( !*(_QWORD *)(v9 + 72) )
      {
        WdLogSingleEntry0(1LL);
      }
      v7 = VIDPN_MGR::PinVidPnTargetMode(*(VIDPN_MGR **)(*(_QWORD *)(v9 + 72) + 48LL), this, v5, v3);
      if ( v7 < 0 )
      {
        WdLogSingleEntry2(7LL, v5, (__int64)this);
      }
      else
      {
        v7 = 0;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v7 = -1071774967;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 )
  {
    LOBYTE(v10) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v14);
    }
  }
  return (unsigned int)v7;
}
