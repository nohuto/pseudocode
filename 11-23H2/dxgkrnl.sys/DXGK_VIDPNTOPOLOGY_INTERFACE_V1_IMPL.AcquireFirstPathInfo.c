/*
 * XREFs of ?AcquireFirstPathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedPathInfo@V?$const_mem_fun_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$const_mem_fun_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::AcquireFirstPathInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  int v12; // ebp
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  struct DMMVIDPNPRESENTPATH *(__fastcall *v17)(DMMVIDPNTOPOLOGY *); // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+28h] [rbp-30h]
  int v19; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+38h] [rbp-20h]
  char v21; // [rsp+40h] [rbp-18h]
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 32);
  v7 = 0;
  v19 = -1;
  v20 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v21 = 1;
    v19 = 7036;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerEnter, v6, 7036);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v19, 7036);
  v9 = WdLogNewEntry5_WdTrace(v8);
  *(_QWORD *)(v9 + 24) = this;
  *(_QWORD *)(v9 + 32) = a2;
  if ( !a2 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    v12 = -1073741811;
LABEL_21:
    v7 = v12;
    goto LABEL_11;
  }
  *(_QWORD *)a2 = 0LL;
  if ( !this || *((_DWORD *)this + 46) != 1833173002 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v12 = -1071774976;
    goto LABEL_21;
  }
  v18 = 0;
  v17 = DMMVIDPNTOPOLOGY::GetFirstPath;
  v22 = 0LL;
  v10 = DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::const_mem_fun_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY>>(
          (__int64)this,
          (__int64)&v17,
          &v22);
  v12 = v10;
  if ( v10 == -1071774937 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v11) + 24) = this;
    if ( v22 )
    {
      WdLogSingleEntry0(1LL);
    }
    v12 = 1075708747;
    goto LABEL_21;
  }
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, v10);
    goto LABEL_21;
  }
  v13 = v22;
  if ( !v22 )
  {
    WdLogSingleEntry0(1LL);
  }
  *(_QWORD *)a2 = v13;
LABEL_11:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v19);
  }
  return v7;
}
