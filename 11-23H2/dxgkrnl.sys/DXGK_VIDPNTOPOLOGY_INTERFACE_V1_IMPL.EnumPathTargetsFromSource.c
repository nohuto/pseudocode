/*
 * XREFs of ?EnumPathTargetsFromSource@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@I_KPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::EnumPathTargetsFromSource(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rcx
  _QWORD *v9; // rax
  DMMVIDPNTOPOLOGY *v10; // rax
  unsigned int v11; // edx
  DMMVIDPNTOPOLOGY *v12; // r14
  int v13; // eax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h]
  char v22; // [rsp+40h] [rbp-10h]
  unsigned int v23; // [rsp+88h] [rbp+38h] BYREF

  v20 = -1;
  v21 = 0LL;
  v6 = (__int64)this;
  v7 = (unsigned int)a2;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v22 = 1;
    v20 = 7033;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 7033);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v20, 7033);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
  v9[3] = a3;
  v9[4] = v7;
  v9[5] = v6;
  v9[6] = a4;
  if ( a4 )
  {
    *a4 = -1;
    v10 = (DMMVIDPNTOPOLOGY *)ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle(v6);
    v12 = v10;
    if ( v10 )
    {
      v23 = v11;
      v13 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v10, v7, a3, &v23);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v16 = v23;
        if ( v13 == 1075708748 && v23 != -1 )
        {
          WdLogSingleEntry0(1LL);
        }
        *a4 = v16;
        LODWORD(v6) = 0;
      }
      else
      {
        v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v14);
        v15[3] = a3;
        v15[4] = v7;
        v15[5] = v12;
        v15[6] = v6;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v6);
      LODWORD(v6) = -1071774976;
    }
  }
  else
  {
    WdLogSingleEntry4(2LL, 0LL, a3, v6, v7);
    LODWORD(v6) = -1073741811;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 )
  {
    LOBYTE(v17) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v20);
    }
  }
  return (unsigned int)v6;
}
