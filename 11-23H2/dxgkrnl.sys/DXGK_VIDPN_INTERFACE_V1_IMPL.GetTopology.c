/*
 * XREFs of ?GetTopology@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@PEAPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEAPEBU_DXGK_VIDPNTOPOLOGY_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::GetTopology(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        struct D3DKMDT_HVIDPNTOPOLOGY__ **a3,
        const struct _DXGK_VIDPNTOPOLOGY_INTERFACE **a4)
{
  unsigned int v4; // edi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v10; // rcx
  char *v11; // rbx
  char *v12; // rbx
  __int64 v13; // r8
  int v15; // eax
  int v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h]
  char v18; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v16 = -1;
  v17 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v18 = 1;
    v16 = 7042;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7042);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v16, 7042);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
  v9[3] = this;
  v9[4] = a2;
  v9[5] = a3;
  if ( a2 && a3 )
  {
    *(_QWORD *)a2 = 0LL;
    *a3 = 0LL;
    if ( this && *((_DWORD *)this + 16) == 1833172997 )
    {
      v10 = *(struct D3DKMDT_HVIDPNTOPOLOGY__ **)(*((_QWORD *)this + 6) + 424LL);
      v11 = (char *)this + 289;
      if ( v11 )
      {
        v12 = v11 - 193;
      }
      else
      {
        v12 = 0LL;
      }
      *(_QWORD *)a2 = v12;
      *a3 = v10;
      goto LABEL_10;
    }
    WdLogSingleEntry1(2LL, (__int64)this);
    v15 = -1071774973;
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    v15 = -1073741811;
  }
  v4 = v15;
LABEL_10:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v13, v16);
  }
  return v4;
}
