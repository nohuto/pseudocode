/*
 * XREFs of ?AcquireTargetModeSetImpl@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IW4_DXGK_VIDPN_INTERFACE_VERSION@@PEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callers:
 *     ?AcquireTargetModeSet@DXGK_VIDPN_INTERFACE_V2_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?FindById@?$IndexedSet@VDMMVIDPNTARGET@@@@QEBAPEAVDMMVIDPNTARGET@@I@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?QueryDxgMiniportVidPnTargetModeSetInterface@VIDPN_MGR@@QEAAXW4_DXGK_VIDPN_INTERFACE_VERSION@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::AcquireTargetModeSetImpl(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        __int64 a3,
        struct DMMVIDPNTARGETMODESET **a4,
        struct D3DKMDT_HVIDPNTARGETMODESET__ **a5)
{
  enum _DXGK_VIDPN_INTERFACE_VERSION v6; // r13d
  __int64 v7; // r12
  __int64 v9; // rcx
  _QWORD *v10; // rax
  struct D3DKMDT_HVIDPNTARGETMODESET__ **v11; // r14
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rsi
  VIDPN_MGR *v15; // rcx
  DMMVIDPNTARGET *v16; // rax
  struct DMMVIDPNTARGETMODESET *v17; // rax
  struct DMMVIDPNTARGETMODESET *v18; // rbx
  struct D3DKMDT_HVIDPNTARGETMODESET__ **v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  int v23; // [rsp+20h] [rbp-20h] BYREF
  __int64 v24; // [rsp+28h] [rbp-18h]
  char v25; // [rsp+30h] [rbp-10h]

  v23 = -1;
  v24 = 0LL;
  v6 = (int)a3;
  v7 = (unsigned int)a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v25 = 1;
    v23 = 7048;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 7048);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v23, 7048);
  v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
  v11 = a5;
  v10[3] = this;
  v10[4] = v7;
  v10[5] = a4;
  v10[6] = v11;
  if ( a4 && v11 )
  {
    *a4 = 0LL;
    *v11 = 0LL;
    v13 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)this);
    v14 = v13;
    if ( v13 )
    {
      if ( !DMMVIDPNTOPOLOGY::IsTargetInTopology((DMMVIDPNTOPOLOGY *)(v13 + 96), v7) )
      {
        WdLogSingleEntry2(2LL, v7, v14);
      }
      v15 = *(VIDPN_MGR **)(v14 + 48);
      a5 = 0LL;
      VIDPN_MGR::QueryDxgMiniportVidPnTargetModeSetInterface(
        v15,
        v6,
        (const struct _DXGK_VIDPNTARGETMODESET_INTERFACE **)&a5);
      v16 = (DMMVIDPNTARGET *)IndexedSet<DMMVIDPNTARGET>::FindById(*(_QWORD *)(v14 + 312), v7);
      if ( v16 )
      {
        v17 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v16);
        v18 = v17;
        if ( v17 )
        {
          if ( v17 == (struct DMMVIDPNTARGETMODESET *)-137LL )
          {
            v18 = 0LL;
          }
        }
        else
        {
          WdLogSingleEntry0(1LL);
        }
        v19 = a5;
        *a4 = v18;
        v12 = 0;
        *v11 = (struct D3DKMDT_HVIDPNTARGETMODESET__ *)v19;
      }
      else
      {
        WdLogSingleEntry1(2LL, v7);
        v12 = -1071774971;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      v12 = -1071774973;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, v7, (__int64)this);
    v12 = -1073741811;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 )
  {
    LOBYTE(v20) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v23);
    }
  }
  return v12;
}
