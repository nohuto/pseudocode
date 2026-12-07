/*
 * XREFs of DxgkSetProcessDeviceRemovalSupport
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetProcessDeviceRemovalSupport(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rsi
  signed __int16 v4; // bx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rbx
  const wchar_t *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // [rsp+50h] [rbp-28h] BYREF
  __int64 v17; // [rsp+58h] [rbp-20h]
  char v18; // [rsp+60h] [rbp-18h]

  v3 = (_BYTE *)a1;
  v16 = -1;
  v17 = 0LL;
  v4 = 1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v18 = 1;
    v16 = 2155;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2155);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v16, 2155);
  v5 = 0;
  Current = DXGPROCESS::GetCurrent(v7, v6);
  if ( Current )
  {
    if ( !*((_BYTE *)Current + 336) )
    {
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (_BYTE *)MmUserProbeAddress;
      }
      if ( !*v3 )
      {
        v4 = 2;
      }
      if ( _InterlockedCompareExchange16((volatile signed __int16 *)Current + 288, v4, 0) )
      {
        v5 = -1073740528;
        WdLogSingleEntry1(2LL, -1073740528LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device removal support has been specified before, returning 0x%I64x",
          -1073740528LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
      if ( v18 )
      {
        LOBYTE(v9) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v16);
        }
      }
      return v5;
    }
    v12 = -1073741823LL;
    WdLogSingleEntry1(2LL, -1073741823LL);
    v13 = L"It is invalid to specify device removal support after device creation, returning 0x%I64x";
  }
  else
  {
    v12 = -1073741811LL;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v13 = L"Invalid process context, returning 0x%I64x";
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, v12, 0LL, 0LL, 0LL, 0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 )
  {
    LOBYTE(v14) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v16);
    }
  }
  return (unsigned int)v12;
}
