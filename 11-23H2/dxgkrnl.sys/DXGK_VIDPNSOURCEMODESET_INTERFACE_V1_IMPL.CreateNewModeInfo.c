/*
 * XREFs of ?CreateNewModeInfo@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::CreateNewModeInfo(
        DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a2,
        struct _D3DKMDT_VIDPN_SOURCE_MODE **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  _DWORD *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  int v16; // eax
  int v17; // ebx
  int v18; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19; // [rsp+28h] [rbp-20h]
  char v20; // [rsp+30h] [rbp-18h]

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 25);
  v7 = 0;
  v18 = -1;
  v19 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v20 = 1;
    v18 = 7005;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerEnter, v6, 7005);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v18, 7005);
  v9 = WdLogNewEntry5_WdTrace(v8);
  *(_QWORD *)(v9 + 24) = this;
  *(_QWORD *)(v9 + 32) = a2;
  if ( !a2 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    v16 = -1071774960;
LABEL_15:
    v17 = v16;
    goto LABEL_16;
  }
  *(_QWORD *)a2 = 0LL;
  if ( !this || *((_DWORD *)this + 32) != 1833173004 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v16 = -1071774968;
    goto LABEL_15;
  }
  v10 = operator new[](0x38uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v11 = v10;
  if ( !v10 )
  {
    WdLogSingleEntry0(6LL);
    v17 = -1073741801;
    operator delete(0LL);
    WdLogSingleEntry1(2LL, -1073741801LL);
LABEL_16:
    v7 = v17;
    goto LABEL_8;
  }
  *(_DWORD *)v10 = 305419896;
  v10[1] = 0LL;
  *((_OWORD *)v10 + 1) = 0LL;
  *((_OWORD *)v10 + 2) = 0LL;
  v10[6] = 0LL;
  operator delete(0LL);
  ++*((_DWORD *)this + 20);
  v12 = v11 + 2;
  *v12 = *((_DWORD *)this + 20);
  v12[1] = 0;
  operator delete(0LL);
  *(_QWORD *)a2 = v12;
LABEL_8:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v18);
  }
  return v7;
}
