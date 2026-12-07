/*
 * XREFs of ?AssignMultisamplingMethodSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@I_KPEBU_D3DDDI_MULTISAMPLINGMETHOD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCE@@@@QEBAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SetMultisamplingMethodSet@DMMVIDPNSOURCE@@QEAAJ_KPEBU_D3DDDI_MULTISAMPLINGMETHOD@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::AssignMultisamplingMethodSet(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        __int64 a3,
        const struct _D3DDDI_MULTISAMPLINGMETHOD *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  DMMVIDPNSOURCE *v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  int v19; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+28h] [rbp-20h]
  char v21; // [rsp+30h] [rbp-18h]

  v19 = -1;
  v20 = 0LL;
  v7 = (unsigned int)a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v21 = 1;
    v19 = 7047;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 7047);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v19, 7047);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
  v10 = v7;
  v9[3] = a4;
  v9[4] = a3;
  v9[5] = v7;
  v9[6] = this;
  v11 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)this);
  if ( v11 )
  {
    v12 = (DMMVIDPNSOURCE *)IndexedSet<DMMVIDPNSOURCE>::FindById(*(_QWORD *)(v11 + 304), v7);
    if ( v12 )
    {
      v13 = DMMVIDPNSOURCE::SetMultisamplingMethodSet(v12, a3, a4);
      v7 = v13;
      if ( v13 >= 0 )
      {
        LODWORD(v7) = 0;
      }
      else
      {
        v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v14);
        v15[3] = v10;
        v15[4] = this;
        v15[5] = v7;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v7);
      LODWORD(v7) = -1071774972;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    LODWORD(v7) = -1071774973;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 )
  {
    LOBYTE(v16) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v19);
    }
  }
  return (unsigned int)v7;
}
