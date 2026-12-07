/*
 * XREFs of ?AssignSourceModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEBAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNSOURCEMODESET@@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@@SAPEAVDMMVIDPNSOURCEMODESET@@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SetCofuncModeSet@DMMVIDPNSOURCE@@QEAAJPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::AssignSourceModeSet(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        __int64 a3,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a4)
{
  __int64 v4; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  struct DMMVIDPNSOURCEMODESET **v9; // rdi
  __int64 v10; // r8
  struct DMMVIDPNSOURCEMODESET **v11; // rax
  __int64 v12; // r10
  struct DMMVIDPNSOURCEMODESET **v13; // rsi
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  int v18; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19; // [rsp+28h] [rbp-20h]
  char v20; // [rsp+30h] [rbp-18h]

  v18 = -1;
  v4 = a3;
  v19 = 0LL;
  v6 = (unsigned int)a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v20 = 1;
    v18 = 7046;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 7046);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v18, 7046);
  v8 = (_QWORD *)WdLogNewEntry5_WdTrace(v7);
  v8[3] = v4;
  v8[4] = v6;
  v8[5] = this;
  if ( ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)this) )
  {
    v9 = (struct DMMVIDPNSOURCEMODESET **)ExposedViaHandle<DMMVIDPNSOURCEMODESET,D3DKMDT_HVIDPNSOURCEMODESET__ *>::GetFromHandle(v4);
    if ( v9 )
    {
      v11 = (struct DMMVIDPNSOURCEMODESET **)IndexedSet<DMMVIDPNSOURCE>::FindById(*(_QWORD *)(v10 + 304), v6);
      v13 = v11;
      if ( v11 )
      {
        v14 = DMMVIDPNSOURCE::SetCofuncModeSet(v11, v9);
        v4 = v14;
        if ( v14 < 0 )
        {
          if ( v14 != -1071774958 )
          {
            WdLogSingleEntry0(1LL);
          }
          WdLogSingleEntry3(2LL, (__int64)v9, *((unsigned int *)v13 + 6), v4);
        }
        else
        {
          LODWORD(v4) = 0;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v12);
        LODWORD(v4) = -1071774972;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v4);
      LODWORD(v4) = -1071774968;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    LODWORD(v4) = -1071774973;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 )
  {
    LOBYTE(v15) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v18);
    }
  }
  return (unsigned int)v4;
}
