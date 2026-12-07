/*
 * XREFs of ?RequestAsyncMonitorEventCallout@ADAPTER_DISPLAY@@QEAAJIW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DISPLAY_CALLOUT_ENTRY@@QEAA@AEBU_LUID@@IW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SubmitSingleEntry@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAUDISPLAY_CALLOUT_ENTRY@@_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::RequestAsyncMonitorEventCallout(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        __int64 a6)
{
  PVOID v10; // rax
  struct DISPLAY_CALLOUT_ENTRY *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rax
  DXGADAPTER *v14; // rcx
  struct _LUID *v15; // rdx
  __int64 v16; // r11
  unsigned int v17; // ebx
  struct DISPLAY_CALLOUT_ENTRY **v19; // rcx
  unsigned __int64 v20; // [rsp+50h] [rbp-79h] BYREF
  _BYTE v21[24]; // [rsp+58h] [rbp-71h] BYREF
  _QWORD v22[5]; // [rsp+70h] [rbp-59h] BYREF
  int v23; // [rsp+98h] [rbp-31h]
  int v24; // [rsp+9Ch] [rbp-2Dh]
  int v25; // [rsp+A0h] [rbp-29h]
  int v26; // [rsp+A4h] [rbp-25h]
  int v27; // [rsp+A8h] [rbp-21h]
  int v28; // [rsp+ACh] [rbp-1Dh]
  __int64 v29; // [rsp+B0h] [rbp-19h]

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(a1 + 16)) )
  {
    WdLogSingleEntry1(1LL, 8837LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 8837LL, 0LL, 0LL, 0LL, 0LL);
  }
  memset(&v22[1], 0, 24);
  v24 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v21, (struct DXGFASTMUTEX *const)(a1 + 536), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
  v10 = operator new[](0x88uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v10 )
  {
    v11 = (struct DISPLAY_CALLOUT_ENTRY *)DISPLAY_CALLOUT_ENTRY::DISPLAY_CALLOUT_ENTRY(
                                            (__int64)v10,
                                            (_QWORD *)(*(_QWORD *)(a1 + 16) + 404LL),
                                            a2,
                                            a3,
                                            a4,
                                            a5,
                                            a6);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(_QWORD *)(a1 + 16);
  v20 = 0LL;
  v13 = *(_QWORD *)(v12 + 404);
  v29 = v13;
  v22[0] = 0x480000001ELL;
  v23 = 0;
  v22[4] = 0LL;
  v25 = 46;
  v27 = a2;
  v28 = a3;
  *(_OWORD *)&v22[1] = 0LL;
  if ( v11 )
  {
    v22[3] = 0LL;
    v26 = v13;
    DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v12, (struct _LUID *)v12, 0LL, &v20);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v22, v20);
    if ( *(_BYTE *)(a1 + 584) )
    {
      v19 = *(struct DISPLAY_CALLOUT_ENTRY ***)(a1 + 600);
      if ( *v19 != (struct DISPLAY_CALLOUT_ENTRY *)(a1 + 592) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v11 = a1 + 592;
      *((_QWORD *)v11 + 1) = v19;
      *v19 = v11;
      *(_QWORD *)(a1 + 600) = v11;
      v17 = 0;
    }
    else
    {
      DXGGLOBAL::GetGlobal();
      v14 = *(DXGADAPTER **)(a1 + 16);
      v20 = 0LL;
      DXGADAPTER::IsAdapterSessionized(v14, v15, 0LL, &v20);
      v17 = DXGDISPLAYCALLOUTQUEUE::SubmitSingleEntry((DXGDISPLAYCALLOUTQUEUE ***)(v16 + 1840), v11, v20);
    }
  }
  else
  {
    v26 = -1073741801;
    v22[3] = 0LL;
    DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v12, (struct _LUID *)v12, 0LL, &v20);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v22, v20);
    WdLogSingleEntry1(6LL, 8862LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for monitor event callout.",
      8862LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v17 = -1073741801;
  }
  if ( v21[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v21);
  }
  return v17;
}
