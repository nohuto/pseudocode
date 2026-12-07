/*
 * XREFs of ?CreateNewSourceModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_DXGK_VIDPNSOURCEMODESET_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateNewCofuncModeSet@DMMVIDPNSOURCE@@QEAAJPEAPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEBAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::CreateNewSourceModeSet(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        __int64 *a3,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ **a4)
{
  __int64 v6; // r15
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v11; // r12
  DMMVIDPNSOURCE *v12; // rax
  DMMVIDPNSOURCE *v13; // rsi
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v21; // [rsp+20h] [rbp-20h] BYREF
  __int64 v22; // [rsp+28h] [rbp-18h]
  char v23; // [rsp+30h] [rbp-10h]
  __int64 v24; // [rsp+70h] [rbp+30h] BYREF
  struct DMMVIDPNSOURCEMODESET *v25; // [rsp+80h] [rbp+40h] BYREF

  v21 = -1;
  v22 = 0LL;
  v6 = (unsigned int)a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v23 = 1;
    v21 = 7045;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7045);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v21, 7045);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
  v9[3] = this;
  v9[4] = a3;
  v9[5] = a4;
  if ( a3 && a4 )
  {
    *a3 = 0LL;
    *a4 = 0LL;
    v10 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)this);
    if ( v10 )
    {
      v11 = *(struct D3DKMDT_HVIDPNSOURCEMODESET__ **)(*(_QWORD *)(v10 + 48) + 432LL);
      v12 = (DMMVIDPNSOURCE *)IndexedSet<DMMVIDPNSOURCE>::FindById(*(_QWORD *)(v10 + 304), v6);
      v13 = v12;
      if ( v12 )
      {
        v24 = 0LL;
        v25 = 0LL;
        v14 = DMMVIDPNSOURCE::CreateNewCofuncModeSet(v12, &v25);
        v15 = v14;
        if ( v14 < 0 )
        {
          WdLogSingleEntry2(7LL, *((unsigned int *)v13 + 6), v14);
        }
        else
        {
          auto_rc<DMMVIDPNSOURCEMODESET>::reset(&v24, (__int64)v25);
          v16 = v24;
          v17 = -(__int64)(v24 != -137);
          v24 = 0LL;
          *a3 = v16 & v17;
          v15 = 0;
          *a4 = v11;
        }
        auto_rc<DMMVIDPNSOURCEMODESET>::reset(&v24, 0LL);
      }
      else
      {
        WdLogSingleEntry1(2LL, v6);
        v15 = -1071774972;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      v15 = -1071774973;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    v15 = -1073741811;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 )
  {
    LOBYTE(v18) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v21);
    }
  }
  return v15;
}
