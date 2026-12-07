/*
 * XREFs of ?AcquirePathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIPEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedPathInfo@V?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@W4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@G@Z
 *     ??1DMMVIDPNPRESENTPATH@@UEAA@XZ
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEBAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNTARGET@@@@QEBAPEAVDMMVIDPNTARGET@@I@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::AcquirePathInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v5; // r13
  __int64 v7; // r15
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // r14
  __int64 Container; // rax
  __int64 v15; // r10
  struct DMMVIDPNTARGET *v16; // rax
  struct DMMVIDPNSOURCE *v17; // r11
  int v18; // eax
  unsigned int v19; // r15d
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h]
  char v27; // [rsp+48h] [rbp-B8h]
  struct DMMVIDPNPRESENTPATH *(__fastcall *v28)(DMMVIDPNTOPOLOGY *, const struct DMMVIDPNPRESENTPATH *const); // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h]
  _BYTE *v30; // [rsp+60h] [rbp-A0h]
  _BYTE *v31; // [rsp+80h] [rbp-80h]
  _BYTE v32[80]; // [rsp+90h] [rbp-70h] BYREF
  int v33; // [rsp+E0h] [rbp-20h]

  v25 = -1;
  v5 = (unsigned int)a3;
  v7 = (unsigned int)a2;
  v26 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v27 = 1;
    v25 = 7035;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 7035);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 7035);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
  v10 = v7;
  v9[3] = v7;
  v9[4] = v5;
  v9[5] = this;
  v9[6] = a4;
  if ( !a4 )
  {
    WdLogSingleEntry4(2LL, 0LL, v7, v5, (__int64)this);
    v11 = -1073741811;
    goto LABEL_24;
  }
  *a4 = 0LL;
  v12 = ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
  v13 = v12;
  if ( !v12 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v11 = -1071774976;
    goto LABEL_24;
  }
  v24 = 0LL;
  Container = ContainedBy<DMMVIDPN>::GetContainer(v12 + 160);
  if ( !IndexedSet<DMMVIDPNSOURCE>::FindById(*(_QWORD *)(Container + 304), v7) )
  {
    WdLogSingleEntry1(2LL, v7);
    v11 = -1071774972;
    goto LABEL_24;
  }
  v16 = (struct DMMVIDPNTARGET *)IndexedSet<DMMVIDPNTARGET>::FindById(*(_QWORD *)(v15 + 312), v5);
  if ( !v16 )
  {
    WdLogSingleEntry1(2LL, v5);
    v11 = -1071774971;
    goto LABEL_24;
  }
  DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(
    (DMMVIDPNPRESENTPATH *)v32,
    v17,
    v16,
    (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
    0xFFFFu);
  if ( v33 != 2 )
  {
    WdLogSingleEntry0(1LL);
  }
  v29 = 0;
  v28 = DMMVIDPNTOPOLOGY::FindByValue;
  v31 = v32;
  v30 = v32;
  v18 = DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::binder2nd<KM_STL::const_mem_fun1_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY,DMMVIDPNPRESENTPATH const *>>>(
          v13,
          (__int64)&v28,
          &v24,
          1);
  v19 = v18;
  v11 = -1071774937;
  if ( v18 == -1071774937 )
  {
    WdLogSingleEntry3(3LL, v10, v5, v13);
    if ( v24 )
    {
      WdLogSingleEntry0(1LL);
    }
    goto LABEL_20;
  }
  if ( v18 < 0 )
  {
    WdLogSingleEntry4(2LL, v10, v5, v13, v18);
    v11 = v19;
LABEL_20:
    DMMVIDPNPRESENTPATH::~DMMVIDPNPRESENTPATH((DMMVIDPNPRESENTPATH *)v32);
    goto LABEL_24;
  }
  v20 = v24;
  if ( !v24 )
  {
    WdLogSingleEntry0(1LL);
  }
  DMMVIDPNPRESENTPATH::~DMMVIDPNPRESENTPATH((DMMVIDPNPRESENTPATH *)v32);
  *a4 = v20;
  v11 = 0;
LABEL_24:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 )
  {
    LOBYTE(v21) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v25);
    }
  }
  return v11;
}
