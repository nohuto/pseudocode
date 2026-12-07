/*
 * XREFs of ?AddPath@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEAU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAA@XZ
 *     ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateNewPath@DMMVIDPNTOPOLOGY@@QEBAJAEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseDdiEnumerator@DMMVIDPNTOPOLOGY@@QEAAJPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAAXPEAVDMMVIDPNPRESENTPATH@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::AddPath(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a2,
        struct _D3DKMDT_VIDPN_PRESENT_PATH *const a3)
{
  __int64 v5; // rcx
  unsigned int v6; // edi
  _QWORD *v7; // rax
  DMMVIDPNTOPOLOGY *v8; // r14
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  char v19; // [rsp+40h] [rbp-10h]
  struct DMMVIDPNPRESENTPATH *v20; // [rsp+88h] [rbp+38h] BYREF
  struct DMMVIDPNPRESENTPATH *v21; // [rsp+90h] [rbp+40h] BYREF

  v17 = -1;
  v18 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v19 = 1;
    v17 = 7041;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7041);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v17, 7041);
  if ( a2 )
  {
    v7 = (_QWORD *)WdLogNewEntry5_WdTrace(v5);
    v7[3] = *(_DWORD *)a2;
    v7[4] = *((unsigned int *)a2 + 1);
    v7[5] = a2;
    v7[6] = this;
    v8 = (DMMVIDPNTOPOLOGY *)ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
    if ( v8 )
    {
      if ( !*((_DWORD *)a2 + 16) )
      {
        WdLogSingleEntry1(3LL, (__int64)a2);
        *((_DWORD *)a2 + 16) = 255;
      }
      if ( !*((_DWORD *)a2 + 17) )
      {
        WdLogSingleEntry3(3LL, *(_DWORD *)a2, *((unsigned int *)a2 + 1), (__int64)this);
        memset(a2 + 19, 0, 0x100uLL);
        *((_DWORD *)a2 + 83) = 0;
        *((_DWORD *)a2 + 83) |= 1u;
        *(_QWORD *)(a2 + 17) = 1LL;
      }
      if ( *((_DWORD *)a2 + 84) != 1 || *((_QWORD *)a2 + 43) || *((_QWORD *)a2 + 44) )
      {
        WdLogSingleEntry4(3LL, *((int *)a2 + 84), *(_DWORD *)a2, *((unsigned int *)a2 + 1), (__int64)this);
        *((_DWORD *)a2 + 84) = 1;
        *((_QWORD *)a2 + 43) = 0LL;
        *((_QWORD *)a2 + 44) = 0LL;
      }
      v20 = 0LL;
      v21 = 0LL;
      v9 = DMMVIDPNTOPOLOGY::CreateNewPath(v8, (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)a2, &v21);
      v11 = v9;
      v6 = -1071774970;
      if ( v9 == -1071774970 )
      {
        WdLogSingleEntry3(2LL, *(_DWORD *)a2, *((unsigned int *)a2 + 1), -1071774970LL);
      }
      else if ( v9 >= 0 )
      {
        auto_ptr<DMMVIDPNPRESENTPATH>::reset(
          (__int64 (__fastcall ****)(_QWORD, __int64))&v20,
          (__int64 (__fastcall ***)(_QWORD, __int64))v21);
        v13 = DMMVIDPNTOPOLOGY::AddPath((DMMVIDPNTOPOLOGY **)v8, v20, D3DKMDT_MCC_ENFORCE);
        v6 = v13;
        if ( v13 >= 0 )
        {
          v20 = 0LL;
          v6 = DMMVIDPNTOPOLOGY::ReleaseDdiEnumerator(v8, (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)a2);
        }
        else
        {
          WdLogSingleEntry4(7LL, *(_DWORD *)a2, *((unsigned int *)a2 + 1), (__int64)v8, v13);
        }
      }
      else
      {
        v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
        v6 = v11;
        v12[3] = *(_DWORD *)a2;
        v12[4] = *((unsigned int *)a2 + 1);
        v12[5] = v11;
      }
      auto_ptr<DMMVIDPNPRESENTPATH>::~auto_ptr<DMMVIDPNPRESENTPATH>((__int64 (__fastcall ****)(_QWORD, __int64))&v20);
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      v6 = -1071774976;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    v6 = -1071774951;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
  if ( v19 )
  {
    LOBYTE(v14) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v17);
    }
  }
  return v6;
}
