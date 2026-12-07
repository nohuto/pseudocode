/*
 * XREFs of ?UnpinMode@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTARGETMODESET@@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@@@SAPEAVDMMVIDPNTARGETMODESET@@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?UnpinMode@DMMVIDPNTARGETMODESET@@QEAAJXZ
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::UnpinMode(
        DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *const a2,
        __int64 a3)
{
  char v3; // r14
  DMMVIDPNTARGETMODESET *v5; // rax
  DMMVIDPNTARGETMODESET *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 Container; // rsi
  __int64 v12; // r9
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rax
  int v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  char v21; // [rsp+40h] [rbp-10h]
  DXGK_ENUM_PIVOT v22; // [rsp+80h] [rbp+30h] BYREF

  v19 = -1;
  v3 = (char)a2;
  v20 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v21 = 1;
    v19 = 6016;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6016);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v19, 6016);
  v5 = (DMMVIDPNTARGETMODESET *)ExposedViaHandle<DMMVIDPNTARGETMODESET,D3DKMDT_HVIDPNTARGETMODESET__ *>::GetFromHandle((__int64)this);
  v6 = v5;
  if ( v5 )
  {
    v7 = DMMVIDPNTARGETMODESET::UnpinMode(v5);
    v9 = v7;
    if ( v7 < 0 )
    {
      v18 = WdLogNewEntry5_WdTrace(v8);
      *(_QWORD *)(v18 + 24) = this;
      *(_QWORD *)(v18 + 32) = v9;
    }
    else
    {
      v10 = *((_QWORD *)v6 + 14);
      if ( !v10 )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( !*(_QWORD *)(v10 + 40) )
      {
        WdLogSingleEntry0(1LL);
      }
      Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v10 + 40) + 64LL);
      LOBYTE(v12) = v3;
      v13 = *(_QWORD *)(Container + 48);
      v22.VidPnSourceId = -1;
      v22.VidPnTargetId = *(_DWORD *)(v10 + 24);
      v14 = VIDPN_MGR::FormalizeVidPnChange(v13, Container & -(__int64)(Container != -88), 6, v12, &v22);
      LODWORD(v9) = v14;
      if ( v14 < 0 )
      {
        WdLogSingleEntry3(2LL, *(unsigned int *)(v10 + 24), Container, v14);
      }
      else
      {
        LODWORD(v9) = 0;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    LODWORD(v9) = -1071774967;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 )
  {
    LOBYTE(v15) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v19);
    }
  }
  return (unsigned int)v9;
}
