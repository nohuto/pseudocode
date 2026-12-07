/*
 * XREFs of ?CreateNewTargetModeSetImpl@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IW4_DXGK_VIDPN_INTERFACE_VERSION@@PEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callers:
 *     ?CreateNewTargetModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 *     ?CreateNewTargetModeSet@DXGK_VIDPN_INTERFACE_V2_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callees:
 *     ?CreateNewCofuncModeSet@DMMVIDPNTARGET@@QEAAJPEAPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNTARGET@@@@QEBAPEAVDMMVIDPNTARGET@@I@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::CreateNewTargetModeSetImpl(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        __int64 a3,
        unsigned __int64 *a4,
        struct D3DKMDT_HVIDPNTARGETMODESET__ **a5)
{
  int v6; // edi
  __int64 v7; // r12
  __int64 v9; // rcx
  _QWORD *v10; // rax
  struct D3DKMDT_HVIDPNTARGETMODESET__ **v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  struct D3DKMDT_HVIDPNTARGETMODESET__ *v15; // r14
  DMMVIDPNTARGET *v16; // rax
  DMMVIDPNTARGET *v17; // rdi
  int NewCofuncModeSet; // eax
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v23; // [rsp+20h] [rbp-20h] BYREF
  __int64 v24; // [rsp+28h] [rbp-18h]
  char v25; // [rsp+30h] [rbp-10h]

  v23 = -1;
  v24 = 0LL;
  v6 = a3;
  v7 = (unsigned int)a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v25 = 1;
    v23 = 7050;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 7050);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v23, 7050);
  v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
  v11 = a5;
  v10[3] = this;
  v10[4] = a4;
  v10[5] = v11;
  if ( a4 && v11 )
  {
    *a4 = 0LL;
    *v11 = 0LL;
    v12 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)this);
    v13 = v12;
    if ( v12 )
    {
      v14 = *(_QWORD *)(v12 + 48);
      if ( v6 == 1 )
      {
        v15 = *(struct D3DKMDT_HVIDPNTARGETMODESET__ **)(v14 + 440);
      }
      else
      {
        v15 = *(struct D3DKMDT_HVIDPNTARGETMODESET__ **)(v14 + 448);
      }
      v16 = (DMMVIDPNTARGET *)IndexedSet<DMMVIDPNTARGET>::FindById(*(_QWORD *)(v13 + 312), v7);
      v17 = v16;
      if ( v16 )
      {
        a5 = 0LL;
        NewCofuncModeSet = DMMVIDPNTARGET::CreateNewCofuncModeSet(v16, (struct DMMVIDPNTARGETMODESET **)&a5);
        v19 = NewCofuncModeSet;
        if ( NewCofuncModeSet < 0 )
        {
          WdLogSingleEntry2(7LL, *((unsigned int *)v17 + 6), NewCofuncModeSet);
        }
        else
        {
          *a4 = (unsigned __int64)a5 & -(__int64)((struct D3DKMDT_HVIDPNTARGETMODESET__ **)((char *)a5 + 137) != 0LL);
          v19 = 0;
          *v11 = v15;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v7);
        v19 = -1071774971;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      v19 = -1071774973;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    v19 = -1073741811;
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
  return v19;
}
