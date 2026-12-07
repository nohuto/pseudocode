/*
 * XREFs of ?UnpinMode@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNSOURCEMODESET@@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@@SAPEAVDMMVIDPNSOURCEMODESET@@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?UnpinMode@DMMVIDPNSOURCEMODESET@@QEAAJXZ
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::UnpinMode(
        DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a2,
        __int64 a3)
{
  char v3; // r14
  DMMVIDPNSOURCEMODESET *v5; // rax
  DMMVIDPNSOURCEMODESET *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 Container; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v12; // edx
  __int64 v13; // rsi
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rax
  int v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  char v23; // [rsp+40h] [rbp-10h]
  DXGK_ENUM_PIVOT v24; // [rsp+80h] [rbp+30h] BYREF

  v21 = -1;
  v3 = (char)a2;
  v22 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v23 = 1;
    v21 = 6008;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6008);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v21, 6008);
  v5 = (DMMVIDPNSOURCEMODESET *)ExposedViaHandle<DMMVIDPNSOURCEMODESET,D3DKMDT_HVIDPNSOURCEMODESET__ *>::GetFromHandle((__int64)this);
  v6 = v5;
  if ( v5 )
  {
    v7 = DMMVIDPNSOURCEMODESET::UnpinMode(v5);
    v9 = v7;
    if ( v7 < 0 )
    {
      v20 = WdLogNewEntry5_WdTrace(v8);
      *(_QWORD *)(v20 + 24) = this;
      *(_QWORD *)(v20 + 32) = v9;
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
      v12 = *(_DWORD *)(v10 + 24);
      v13 = Container;
      LOBYTE(v14) = v3;
      v15 = *(_QWORD *)(Container + 48);
      v24.VidPnTargetId = -1;
      v24.VidPnSourceId = v12;
      v16 = VIDPN_MGR::FormalizeVidPnChange(v15, Container & -(__int64)(Container != -88), 4, v14, &v24);
      LODWORD(v9) = v16;
      if ( v16 < 0 )
      {
        WdLogSingleEntry3(2LL, *(unsigned int *)(v10 + 24), v13, v16);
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
    LODWORD(v9) = -1071774968;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 )
  {
    LOBYTE(v17) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v21);
    }
  }
  return (unsigned int)v9;
}
