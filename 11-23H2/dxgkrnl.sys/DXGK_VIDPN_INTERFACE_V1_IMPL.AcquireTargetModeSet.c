/*
 * XREFs of ?AcquireTargetModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callers:
 *     <none>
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

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::AcquireTargetModeSet(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        struct DMMVIDPNTARGETMODESET **a3,
        struct _DXGK_VIDPNTARGETMODESET_INTERFACE **a4)
{
  __int64 v4; // r14
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  VIDPN_MGR *v12; // rcx
  DMMVIDPNTARGET *v13; // rax
  struct DMMVIDPNTARGETMODESET *v14; // rax
  struct DMMVIDPNTARGETMODESET *v15; // rbx
  struct _DXGK_VIDPNTARGETMODESET_INTERFACE *v16; // rax
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+20h] [rbp-20h] BYREF
  __int64 v26; // [rsp+28h] [rbp-18h]
  char v27; // [rsp+30h] [rbp-10h]
  struct _DXGK_VIDPNTARGETMODESET_INTERFACE *v28; // [rsp+70h] [rbp+30h] BYREF

  v4 = (unsigned int)a2;
  v25 = -1;
  v26 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v27 = 1;
    v25 = 7048;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7048);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 7048);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
  v9[3] = this;
  v9[4] = v4;
  v9[5] = a3;
  v9[6] = a4;
  if ( a3 && a4 )
  {
    *a3 = 0LL;
    *a4 = 0LL;
    v10 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)this);
    v11 = v10;
    if ( v10 )
    {
      if ( !DMMVIDPNTOPOLOGY::IsTargetInTopology((DMMVIDPNTOPOLOGY *)(v10 + 96), v4) )
      {
        WdLogSingleEntry2(2LL, v4, v11);
      }
      v12 = *(VIDPN_MGR **)(v11 + 48);
      v28 = 0LL;
      VIDPN_MGR::QueryDxgMiniportVidPnTargetModeSetInterface(
        v12,
        DXGK_VIDPN_INTERFACE_VERSION_V1,
        (const struct _DXGK_VIDPNTARGETMODESET_INTERFACE **)&v28);
      v13 = (DMMVIDPNTARGET *)IndexedSet<DMMVIDPNTARGET>::FindById(*(_QWORD *)(v11 + 312), v4);
      if ( v13 )
      {
        v14 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v13);
        v15 = v14;
        if ( v14 )
        {
          if ( v14 == (struct DMMVIDPNTARGETMODESET *)-137LL )
          {
            v15 = 0LL;
          }
        }
        else
        {
          WdLogSingleEntry0(1LL);
        }
        v16 = v28;
        *a3 = v15;
        *a4 = v16;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
        if ( v27 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v17, v25);
          }
        }
        return 0LL;
      }
      else
      {
        WdLogSingleEntry1(2LL, v4);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
        if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v25);
        }
        return 3223192325LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
      if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v25);
      }
      return 3223192323LL;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, v4, (__int64)this);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v25);
    }
    return 3221225485LL;
  }
}
