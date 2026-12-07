/*
 * XREFs of ?UnpinPathContentScaling@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@II_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::UnpinPathContentScaling(
        DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a2,
        __int64 a3,
        char a4)
{
  __int64 v5; // r14
  __int64 v7; // r15
  __int64 v8; // r9
  char *v9; // rcx
  DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v10; // rbx
  char *v11; // rbx
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // r8
  char *v18; // rax
  __int64 v19; // rax
  int v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  char v22; // [rsp+60h] [rbp-10h]
  DXGK_ENUM_PIVOT v23; // [rsp+A0h] [rbp+30h] BYREF

  v20 = -1;
  v5 = (unsigned int)a3;
  v7 = (unsigned int)a2;
  v21 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v22 = 1;
    v20 = 6027;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6027);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v20, 6027);
  if ( this && *((_DWORD *)this + 46) == 1833173002 )
  {
    v9 = (char *)this + 24;
    v10 = (DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)this + 3);
    if ( v10 == (DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
    {
      goto LABEL_18;
    }
    v11 = (char *)v10 - 8;
    while ( v11 )
    {
      if ( *(_DWORD *)(*((_QWORD *)v11 + 11) + 24LL) == (_DWORD)v7
        && *(_DWORD *)(*((_QWORD *)v11 + 12) + 24LL) == (_DWORD)v5 )
      {
        break;
      }
      v18 = (char *)*((_QWORD *)v11 + 1);
      v11 = v18 - 8;
      if ( v18 == v9 )
      {
        v11 = 0LL;
      }
    }
    if ( !v11 )
    {
LABEL_18:
      WdLogSingleEntry3(2LL, v7, v5, (__int64)this);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Specified path (0x%I64x, 0x%I64x) does not exist in topology 0x%I64x",
        v7,
        v5,
        (__int64)this,
        0LL,
        0LL);
      v14 = -1071774937;
    }
    else
    {
      if ( *((_DWORD *)v11 + 28) == 254 )
      {
        v19 = WdLogNewEntry5_WdTrace(v9);
        *(_QWORD *)(v19 + 24) = *(unsigned int *)(*((_QWORD *)v11 + 11) + 24LL);
        *(_QWORD *)(v19 + 32) = *(unsigned int *)(*((_QWORD *)v11 + 12) + 24LL);
      }
      else
      {
        *((_DWORD *)v11 + 28) = 254;
      }
      if ( !*((_QWORD *)this + 21) )
      {
        WdLogSingleEntry0(1LL);
      }
      v12 = *((_QWORD *)this + 21);
      LOBYTE(v8) = a4;
      v23.VidPnSourceId = v7;
      v23.VidPnTargetId = v5;
      v13 = VIDPN_MGR::FormalizeVidPnChange(*(_QWORD *)(v12 + 48), v12 & -(__int64)(v12 != -88), 8, v8, &v23);
      v14 = v13;
      if ( v13 < 0 )
      {
        WdLogSingleEntry4(2LL, v7, v5, v12, v13);
      }
      else
      {
        v14 = 0;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v14 = -1071774976;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 )
  {
    LOBYTE(v15) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v20);
    }
  }
  return v14;
}
