/*
 * XREFs of ?AcquirePinnedModeInfo@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetTextInfo@DMMVIDPNSOURCEMODE@@QEBAPEBW4_D3DKMDT_TEXT_RENDERING_FORMAT@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::AcquirePinnedModeInfo(
        DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a2,
        const struct _D3DKMDT_VIDPN_SOURCE_MODE **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  struct DMMVIDPNTARGETMODE *PinnedMode; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // r15
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // r8
  int v18; // edi
  struct DMMVIDPNTARGETMODE *(__fastcall *v19)(DMMVIDPNTARGETMODESET *); // [rsp+20h] [rbp-38h] BYREF
  int v20; // [rsp+28h] [rbp-30h]
  int v21; // [rsp+30h] [rbp-28h] BYREF
  __int64 v22; // [rsp+38h] [rbp-20h]
  char v23; // [rsp+40h] [rbp-18h]

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 24);
  v7 = 0;
  v21 = -1;
  v22 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v23 = 1;
    v21 = 7003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerEnter, v6, 7003);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v21, 7003);
  v9 = WdLogNewEntry5_WdTrace(v8);
  *(_QWORD *)(v9 + 24) = this;
  *(_QWORD *)(v9 + 32) = a2;
  if ( !a2 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    v18 = -1073741811;
    goto LABEL_17;
  }
  *(_QWORD *)a2 = 0LL;
  if ( !this || *((_DWORD *)this + 32) != 1833173004 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v18 = -1071774968;
    goto LABEL_17;
  }
  v20 = 0;
  v19 = DMMVIDPNTARGETMODESET::GetPinnedMode;
  if ( !*((_BYTE *)this + 136) )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v18 = -1071774944;
LABEL_29:
    WdLogSingleEntry2(2LL, (__int64)this, v18);
    goto LABEL_17;
  }
  PinnedMode = DMMVIDPNTARGETMODESET::GetPinnedMode(this);
  if ( !PinnedMode )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v10) + 24) = &v19;
    v18 = 1075708679;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(&v19) + 24) = this;
LABEL_17:
    v7 = v18;
    goto LABEL_14;
  }
  v12 = operator new[](0x38uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v13 = v12;
  if ( !v12 )
  {
    WdLogSingleEntry1(6LL, (__int64)this);
    operator delete(0LL);
    v18 = -1073741801;
    goto LABEL_29;
  }
  *(_DWORD *)v12 = 305419896;
  v12[1] = PinnedMode;
  *((_OWORD *)v12 + 1) = 0LL;
  *((_OWORD *)v12 + 2) = 0LL;
  v12[6] = 0LL;
  operator delete(0LL);
  *((_DWORD *)v13 + 4) = *((_DWORD *)PinnedMode + 6);
  v14 = *((_DWORD *)PinnedMode + 18);
  *((_DWORD *)v13 + 5) = v14;
  if ( v14 == 1 )
  {
LABEL_10:
    v15 = *((_DWORD *)PinnedMode + 18);
    if ( ((v15 - 1) & 0xFFFFFFFC) != 0 || v15 == 2 )
    {
      WdLogSingleEntry0(1LL);
    }
    *(_OWORD *)(v13 + 3) = *(_OWORD *)((char *)PinnedMode + 76);
    *(_OWORD *)(v13 + 5) = *(_OWORD *)((char *)PinnedMode + 92);
    goto LABEL_13;
  }
  if ( v14 != 2 )
  {
    if ( (unsigned int)(v14 - 3) >= 2 )
    {
      if ( (unsigned int)(v14 - 2) <= 2 )
      {
        WdLogSingleEntry0(1LL);
      }
      goto LABEL_13;
    }
    goto LABEL_10;
  }
  *((enum _D3DKMDT_TEXT_RENDERING_FORMAT *)v13 + 6) = *DMMVIDPNSOURCEMODE::GetTextInfo(PinnedMode);
LABEL_13:
  operator delete(0LL);
  *(_QWORD *)a2 = v13 + 2;
LABEL_14:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v16, v21);
  }
  return v7;
}
