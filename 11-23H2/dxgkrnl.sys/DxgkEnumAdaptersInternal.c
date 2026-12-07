/*
 * XREFs of ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 * Callers:
 *     ?DxgkEnumAdapters2Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS2@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdapters3Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS3@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdaptersImpl@@YAJPEAU_D3DKMT_ENUMADAPTERS@@DEW4_KWAIT_REASON@@@Z
 * Callees:
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?WaitForPnPTransitionDone@DXGSESSIONMGR@@QEAAJW4_KWAIT_REASON@@DIW4_PNP_TRANSITION_WAITER@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkEnumAdaptersInternal(
        struct ENUMADAPTERSINTERNAL *a1,
        KPROCESSOR_MODE a2,
        __int64 a3,
        KWAIT_REASON a4)
{
  char v5; // bl
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v11; // rsi
  unsigned int ProcessSessionId; // ebx
  struct DXGGLOBAL *Global; // rax
  int v14; // eax
  struct DXGGLOBAL *v15; // rax
  int v16; // esi
  struct DXGGLOBAL *v17; // rax
  struct DXGGLOBAL *v18; // rax
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct DXGPROCESS *v26; // rbx
  unsigned int v27; // ecx
  int v28; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+58h] [rbp-28h]
  char v30; // [rsp+60h] [rbp-20h]
  char v31[8]; // [rsp+68h] [rbp-18h] BYREF
  struct DXGPROCESS *v32; // [rsp+70h] [rbp-10h]
  char v33; // [rsp+78h] [rbp-8h]

  v28 = -1;
  v5 = a3;
  v29 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2078;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2078);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v28, 2078);
  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, 1573LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pEnumAdapters != NULL", 1573LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = DXGPROCESS::GetCurrent(v9, v8);
  v11 = Current;
  if ( Current )
  {
    if ( v5 )
    {
      ProcessSessionId = PsGetProcessSessionId(*((_QWORD *)Current + 7));
      Global = DXGGLOBAL::GetGlobal();
      v14 = DXGSESSIONMGR::WaitForPnPTransitionDone(*((_QWORD *)Global + 118), a4, a2, ProcessSessionId, 0);
      if ( v14 < 0 )
      {
        v23 = v14;
        WdLogSingleEntry1(2LL, v14);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to wait for PnP notification on current session (ntStatus = 0x%I64x).",
          v23,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v32 = v11;
    v33 = 0;
    if ( a2 == 1 )
    {
      DXGUSERCRIT::Acquire((DXGUSERCRIT *)v31, 0);
    }
    *(_DWORD *)a1 = 0;
    *((_DWORD *)a1 + 2) = 0;
    v15 = DXGGLOBAL::GetGlobal();
    v16 = DXGGLOBAL::IterateAdaptersWithCallback(
            (__int64)v15,
            (__int64 (__fastcall *)(_QWORD *, __int64))EnumAdaptersCallback,
            (__int64)a1,
            4);
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 1) )
    {
      WdLogSingleEntry1(1LL, 1631LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->AdaptersBufferCount",
        1631LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 2) )
    {
      WdLogSingleEntry1(1LL, 1632LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->RequiredAdaptersBufferCount",
        1632LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v16 < 0 )
    {
      goto LABEL_33;
    }
    v17 = DXGGLOBAL::GetGlobal();
    v16 = DXGGLOBAL::IterateAdaptersWithCallback(
            (__int64)v17,
            (__int64 (__fastcall *)(_QWORD *, __int64))EnumAdaptersCallback,
            (__int64)a1,
            3);
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 1) )
    {
      WdLogSingleEntry1(1LL, 1644LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->AdaptersBufferCount",
        1644LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 2) )
    {
      WdLogSingleEntry1(1LL, 1645LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->RequiredAdaptersBufferCount",
        1645LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v16 < 0 )
    {
      goto LABEL_33;
    }
    v18 = DXGGLOBAL::GetGlobal();
    v16 = DXGGLOBAL::IterateAdaptersWithCallback(
            (__int64)v18,
            (__int64 (__fastcall *)(_QWORD *, __int64))EnumAdaptersCallback,
            (__int64)a1,
            5);
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 1) )
    {
      WdLogSingleEntry1(1LL, 1658LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->AdaptersBufferCount",
        1658LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 2) )
    {
      WdLogSingleEntry1(1LL, 1659LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->RequiredAdaptersBufferCount",
        1659LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v16 < 0 )
    {
LABEL_33:
      WdLogSingleEntry1(2LL, v16);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to iterate all the adapters (ntStatus = 0x%I64x).",
        v16,
        0LL,
        0LL,
        0LL,
        0LL);
      v26 = DXGPROCESS::GetCurrent(v25, v24);
      while ( *(_DWORD *)a1 )
      {
        v27 = *(_DWORD *)a1 - 1;
        *(_DWORD *)a1 = v27;
        DXGADAPTER::DestroyHandle(v26, *(_DWORD *)(*((_QWORD *)a1 + 2) + 20LL * v27));
      }
    }
    v19 = v16;
    if ( v33 )
    {
      v33 = 0;
      (*(void (**)(void))(*((_QWORD *)v32 + 11) + 40LL))();
    }
  }
  else
  {
    v19 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 )
  {
    LOBYTE(v20) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v28);
    }
  }
  return v19;
}
