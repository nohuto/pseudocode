/*
 * XREFs of ?ReleasePathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::ReleasePathInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH *const a3)
{
  unsigned int v3; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v8; // rdi
  char *v9; // rcx
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v10; // rax
  char *v11; // r8
  __int64 v12; // r8
  int v14; // eax
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v15; // rax
  int v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h]
  char v18; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v16 = -1;
  v17 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v18 = 1;
    v16 = 7039;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7039);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v16, 7039);
  v7 = WdLogNewEntry5_WdTrace(v6);
  *(_QWORD *)(v7 + 24) = a2;
  *(_QWORD *)(v7 + 32) = this;
  if ( !a2 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    v14 = -1071774951;
LABEL_23:
    v3 = v14;
    goto LABEL_12;
  }
  if ( !this || *((_DWORD *)this + 46) != 1833173002 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v14 = -1071774976;
    goto LABEL_23;
  }
  v8 = a2 - 4;
  if ( *(_DWORD *)v8 != 305419896 )
  {
    WdLogSingleEntry1(2LL, (__int64)v8);
    v3 = -1071774951;
    goto LABEL_12;
  }
  v9 = (char *)*((_QWORD *)v8 + 1);
  if ( v9 )
  {
    v10 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)this + 3);
    if ( v10 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24)
      || (v11 = (char *)v10 - 8, v10 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)8) )
    {
LABEL_20:
      WdLogSingleEntry2(2LL, (__int64)v8, (__int64)this);
      v3 = -1071774928;
      goto LABEL_12;
    }
    while ( v11 != v9 )
    {
      v15 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)v11 + 1);
      v11 = (char *)v15 - 8;
      if ( v15 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
      {
        v11 = 0LL;
      }
      if ( !v11 )
      {
        goto LABEL_20;
      }
    }
  }
  operator delete(*((void **)v8 + 46));
  operator delete(v8);
LABEL_12:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v12, v16);
  }
  return v3;
}
