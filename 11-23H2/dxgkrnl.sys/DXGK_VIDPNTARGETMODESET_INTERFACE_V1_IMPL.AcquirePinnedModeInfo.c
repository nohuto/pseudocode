/*
 * XREFs of ?AcquirePinnedModeInfo@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::AcquirePinnedModeInfo(
        DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *const a2,
        const struct _D3DKMDT_VIDPN_TARGET_MODE **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  struct DMMVIDPNTARGETMODE *PinnedMode; // rbp
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // r8
  int v20; // edi
  __int64 v21; // r15
  __int64 v22; // r15
  struct DMMVIDPNTARGETMODE *(__fastcall *v23)(DMMVIDPNTARGETMODESET *); // [rsp+20h] [rbp-48h] BYREF
  int v24; // [rsp+28h] [rbp-40h]
  int v25; // [rsp+30h] [rbp-38h] BYREF
  __int64 v26; // [rsp+38h] [rbp-30h]
  char v27; // [rsp+40h] [rbp-28h]

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 28);
  v7 = 0;
  v25 = -1;
  v26 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v27 = 1;
    v25 = 7011;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerEnter, v6, 7011);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 7011);
  v9 = WdLogNewEntry5_WdTrace(v8);
  *(_QWORD *)(v9 + 24) = this;
  *(_QWORD *)(v9 + 32) = a2;
  if ( !a2 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    v20 = -1073741811;
    goto LABEL_22;
  }
  *(_QWORD *)a2 = 0LL;
  if ( !this || *((_DWORD *)this + 32) != 1833173005 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v20 = -1071774967;
    goto LABEL_22;
  }
  v24 = 0;
  v23 = DMMVIDPNTARGETMODESET::GetPinnedMode;
  if ( !*((_BYTE *)this + 136) )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v20 = -1071774944;
LABEL_38:
    WdLogSingleEntry2(2LL, (__int64)this, v20);
    goto LABEL_22;
  }
  PinnedMode = DMMVIDPNTARGETMODESET::GetPinnedMode(this);
  if ( !PinnedMode )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v10) + 24) = &v23;
    v20 = 1075708679;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(&v23) + 24) = this;
LABEL_22:
    v7 = v20;
    goto LABEL_19;
  }
  v12 = operator new[](0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v13 = v12;
  if ( !v12 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    operator delete(0LL);
    v20 = -1073741801;
    goto LABEL_38;
  }
  *(_DWORD *)v12 = 305419896;
  v12[1] = PinnedMode;
  memset(v12 + 2, 0, 0x50uLL);
  operator delete(0LL);
  v14 = v13 + 2;
  *(_DWORD *)v14 = *((_DWORD *)PinnedMode + 6);
  *(_OWORD *)(v14 + 1) = *(_OWORD *)((char *)PinnedMode + 72);
  *(_OWORD *)(v14 + 3) = *(_OWORD *)((char *)PinnedMode + 88);
  *(_OWORD *)(v14 + 5) = *(_OWORD *)((char *)PinnedMode + 104);
  v14[7] = *((_QWORD *)PinnedMode + 15);
  *((_DWORD *)v14 + 16) = *((_DWORD *)PinnedMode + 32);
  if ( !*((_BYTE *)PinnedMode + 140) )
  {
    goto LABEL_10;
  }
  if ( !*((_QWORD *)PinnedMode + 5) )
  {
    WdLogSingleEntry0(1LL);
  }
  v21 = *(_QWORD *)(*((_QWORD *)PinnedMode + 5) + 112LL);
  if ( IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*(_QWORD *)(v21 + 96) + 80LL)) )
  {
    goto LABEL_35;
  }
  if ( !*(_QWORD *)(v21 + 40) )
  {
    WdLogSingleEntry0(1LL);
  }
  v22 = *(_QWORD *)(ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v21 + 40) + 64LL) + 48);
  if ( !*(_QWORD *)(v22 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *(_DWORD *)(*(_QWORD *)(v22 + 8) + 528LL) )
  {
LABEL_35:
    *(_QWORD *)((char *)v14 + 68) = *((_QWORD *)PinnedMode + 18);
  }
  else
  {
LABEL_10:
    v15 = *((_QWORD *)this + 14);
    if ( !*(_QWORD *)(v15 + 40) )
    {
      WdLogSingleEntry0(1LL);
    }
    v16 = *(_QWORD *)(v15 + 40);
    if ( !*(_QWORD *)(v16 + 72) )
    {
      WdLogSingleEntry0(1LL);
    }
    v17 = *(_QWORD *)(*(_QWORD *)(v16 + 72) + 48LL);
    if ( !*(_QWORD *)(v17 + 8) )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v17 + 8) + 24LL) & 0x20) != 0 )
    {
      *((_DWORD *)v14 + 17) = -2;
      *((_DWORD *)v14 + 18) = -2;
    }
    else
    {
      *(_QWORD *)((char *)v14 + 68) = -1LL;
    }
  }
  operator delete(0LL);
  *(_QWORD *)a2 = v14;
LABEL_19:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v18, v25);
  }
  return v7;
}
