/*
 * XREFs of ?CreateNewModeInfo@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEAU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::CreateNewModeInfo(
        DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *const a2,
        struct _D3DKMDT_VIDPN_TARGET_MODE **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // r14
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h]
  char v19; // [rsp+30h] [rbp-18h]

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 29);
  v17 = -1;
  v18 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v19 = 1;
    v17 = 7013;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerEnter, v6, 7013);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v17, 7013);
  v8 = WdLogNewEntry5_WdTrace(v7);
  *(_QWORD *)(v8 + 24) = this;
  *(_QWORD *)(v8 + 32) = a2;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    if ( this && *((_DWORD *)this + 32) == 1833173005 )
    {
      v9 = 0LL;
      v10 = operator new[](0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
      v11 = v10;
      if ( v10 )
      {
        v10[1] = 0LL;
        *(_DWORD *)v10 = 305419896;
        memset(v10 + 2, 0, 0x50uLL);
        operator delete(0LL);
        ++*((_DWORD *)this + 20);
        v9 = v11 + 2;
        v12 = *((_DWORD *)this + 20);
        v13 = 0;
        *((_DWORD *)v11 + 20) = 0;
        *(_QWORD *)((char *)v11 + 84) = -1LL;
        *((_DWORD *)v11 + 4) = v12;
        *((_DWORD *)v11 + 6) = 0;
        *(_QWORD *)((char *)v11 + 28) = -1LL;
        *(_QWORD *)((char *)v11 + 36) = -1LL;
        *(_QWORD *)((char *)v11 + 44) = -1LL;
        v11[8] = 0xFFFFFFFFLL;
        *((_DWORD *)v11 + 18) = 8;
      }
      else
      {
        WdLogSingleEntry0(6LL);
        v13 = -1073741801;
      }
      operator delete(0LL);
      if ( v13 < 0 )
      {
        WdLogSingleEntry1(2LL, v13);
      }
      else
      {
        *(_QWORD *)a2 = v9;
        v13 = 0;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      v13 = -1071774967;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    v13 = -1071774959;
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
  return (unsigned int)v13;
}
