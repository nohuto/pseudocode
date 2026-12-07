/*
 * XREFs of ?AcquireSourceModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_DXGK_VIDPNSOURCEMODESET_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::AcquireSourceModeSet(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        _QWORD *a3,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ **a4)
{
  unsigned int v4; // edi
  __int64 v8; // rbp
  __int64 v9; // rcx
  _QWORD *v10; // rax
  DXGK_VIDPN_INTERFACE_V1_IMPL *v11; // rcx
  char *v12; // rdx
  _QWORD *v13; // rdx
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r8
  _QWORD *v21; // rax
  int v22; // eax
  DXGK_VIDPN_INTERFACE_V1_IMPL *v23; // rcx
  int v24; // [rsp+20h] [rbp-38h] BYREF
  __int64 v25; // [rsp+28h] [rbp-30h]
  char v26; // [rsp+30h] [rbp-28h]

  v4 = 0;
  v8 = (unsigned int)a2;
  v24 = -1;
  v25 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v26 = 1;
    v24 = 7043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7043);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v24, 7043);
  v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
  v10[3] = this;
  v10[4] = v8;
  v10[5] = a3;
  v10[6] = a4;
  if ( !a3 || !a4 )
  {
    WdLogSingleEntry3(2LL, 0LL, v8, (__int64)this);
    v22 = -1073741811;
LABEL_35:
    v4 = v22;
    goto LABEL_18;
  }
  *a3 = 0LL;
  *a4 = 0LL;
  if ( !this || *((_DWORD *)this + 16) != 1833172997 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v22 = -1071774973;
    goto LABEL_35;
  }
  v11 = (DXGK_VIDPN_INTERFACE_V1_IMPL *)*((_QWORD *)this + 15);
  if ( v11 == (DXGK_VIDPN_INTERFACE_V1_IMPL *)((char *)this + 120)
    || (v12 = (char *)v11 - 8, v11 == (DXGK_VIDPN_INTERFACE_V1_IMPL *)8) )
  {
LABEL_30:
    WdLogSingleEntry2(2LL, v8, (__int64)this);
  }
  else
  {
    while ( *(_DWORD *)(*((_QWORD *)v12 + 11) + 24LL) != (_DWORD)v8 )
    {
      v23 = (DXGK_VIDPN_INTERFACE_V1_IMPL *)*((_QWORD *)v12 + 1);
      v12 = (char *)v23 - 8;
      if ( v23 == (DXGK_VIDPN_INTERFACE_V1_IMPL *)((char *)this + 120) )
      {
        v12 = 0LL;
      }
      if ( !v12 )
      {
        goto LABEL_30;
      }
    }
  }
  v13 = (_QWORD *)(*((_QWORD *)this + 38) + 24LL);
  v14 = *(struct D3DKMDT_HVIDPNSOURCEMODESET__ **)(*((_QWORD *)this + 6) + 432LL);
  if ( (_QWORD *)*v13 == v13 || (v15 = *v13 - 8LL, *v13 == 8LL) )
  {
LABEL_33:
    WdLogSingleEntry1(2LL, v8);
    v22 = -1071774972;
    goto LABEL_35;
  }
  while ( *(_DWORD *)(v15 + 24) != (_DWORD)v8 )
  {
    v21 = *(_QWORD **)(v15 + 8);
    v15 = (__int64)(v21 - 1);
    if ( v21 == v13 )
    {
      v15 = 0LL;
    }
    if ( !v15 )
    {
      goto LABEL_33;
    }
  }
  v16 = *(_QWORD *)(v15 + 104);
  if ( !v16 )
  {
    v17 = 0LL;
    goto LABEL_32;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v16 + 96));
  v17 = *(_QWORD *)(v15 + 104);
  if ( !v17 )
  {
LABEL_32:
    WdLogSingleEntry0(1LL);
  }
  v18 = 0LL;
  if ( v17 != -137 )
  {
    v18 = v17;
  }
  *a3 = v18;
  *a4 = v14;
LABEL_18:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v19, v24);
  }
  return v4;
}
