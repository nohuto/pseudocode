/*
 * XREFs of ?ReleaseModeInfo@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::ReleaseModeInfo(
        DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *const a2,
        const struct _D3DKMDT_VIDPN_TARGET_MODE *const a3)
{
  unsigned int v3; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  struct D3DKMDT_HVIDPNTARGETMODESET__ *v8; // rdx
  char *v9; // rcx
  DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *v10; // rax
  char *v11; // rax
  DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *v12; // rax
  __int64 v13; // r8
  int v15; // eax
  int v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h]
  char v18; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v16 = -1;
  v17 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v18 = 1;
    v16 = 7012;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7012);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v16, 7012);
  v7 = WdLogNewEntry5_WdTrace(v6);
  *(_QWORD *)(v7 + 24) = a2;
  *(_QWORD *)(v7 + 32) = this;
  if ( !a2 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    v15 = -1071774959;
LABEL_23:
    v3 = v15;
    goto LABEL_15;
  }
  if ( !this || *((_DWORD *)this + 32) != 1833173005 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v15 = -1071774967;
    goto LABEL_23;
  }
  v8 = a2 - 4;
  if ( *((_DWORD *)a2 - 4) != 305419896 )
  {
    WdLogSingleEntry1(2LL, (__int64)v8);
    v3 = -1071774959;
    goto LABEL_15;
  }
  v9 = (char *)*((_QWORD *)v8 + 1);
  if ( v9 )
  {
    v10 = (DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)this + 6);
    if ( v10 == (DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)((char *)this + 48) || (v11 = (char *)v10 - 8) == 0LL )
    {
LABEL_20:
      WdLogSingleEntry2(2LL, (__int64)v8, (__int64)this);
      v3 = -1071774928;
      goto LABEL_15;
    }
    while ( v11 != v9 )
    {
      v12 = (DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)v11 + 1);
      if ( v12 != (DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)((char *)this + 48) )
      {
        v11 = (char *)v12 - 8;
        if ( v11 )
        {
          continue;
        }
      }
      goto LABEL_20;
    }
  }
  operator delete(a2 - 4);
LABEL_15:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v13, v16);
  }
  return v3;
}
