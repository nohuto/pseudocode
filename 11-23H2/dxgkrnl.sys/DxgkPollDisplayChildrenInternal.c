/*
 * XREFs of DxgkPollDisplayChildrenInternal
 * Callers:
 *     DxgkPollDisplayChildren
 * Callees:
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkPollDisplayChildrenInternal(_D3DKMT_POLLDISPLAYCHILDREN *a1, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  _D3DKMT_POLLDISPLAYCHILDREN v8; // rax
  unsigned __int64 v9; // rax
  unsigned int v10; // ebx
  DXGGLOBAL *Global; // rax
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  _D3DKMT_POLLDISPLAYCHILDREN v17; // [rsp+50h] [rbp-128h] BYREF
  int v18; // [rsp+58h] [rbp-120h] BYREF
  __int64 v19; // [rsp+60h] [rbp-118h]
  char v20; // [rsp+68h] [rbp-110h]
  struct DXGPROCESS *Current; // [rsp+70h] [rbp-108h]
  _QWORD v22[10]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v23[144]; // [rsp+D0h] [rbp-A8h] BYREF

  memset(v22, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v22[1]);
  v22[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v22[3]) = 43;
  LOBYTE(v22[6]) = -1;
  v18 = -1;
  v19 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2036;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 2036);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v18, 2036);
  Current = DXGPROCESS::GetCurrent(v7, v6);
  if ( a2 == 1 )
  {
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (_D3DKMT_POLLDISPLAYCHILDREN *)MmUserProbeAddress;
    }
    v8 = *a1;
    v17 = *a1;
  }
  else
  {
    v8 = *a1;
    v17 = *a1;
  }
  v9 = HIDWORD(*(unsigned __int64 *)&v8);
  if ( (unsigned int)v9 >= 0x20 )
  {
    *((_DWORD *)&v17 + 1) = v9 & 1;
  }
  v10 = ((*((_BYTE *)&v17 + 4) & 1) != 0 ? 1 : 4) | 2;
  if ( (*((_BYTE *)&v17 + 4) & 0x10) == 0 )
  {
    v10 = (*((_BYTE *)&v17 + 4) & 1) != 0 ? 1 : 4;
  }
  if ( (*((_BYTE *)&v17 + 4) & 8) == 0 )
  {
    v12 = PollDisplayChildrenForAdapter(&v17, v10, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v22);
    goto LABEL_19;
  }
  if ( !v17.hAdapter )
  {
    Global = DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::PollDisplayChildrenAll(Global, &v17, v10, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v22);
LABEL_19:
    v13 = v12;
    goto LABEL_20;
  }
  v13 = -1073741811;
LABEL_20:
  if ( v13 >= 0 && (*((_BYTE *)&v17 + 4) & 4) != 0 )
  {
    v17 = (_D3DKMT_POLLDISPLAYCHILDREN)-1LL;
    memset(v23, 0, sizeof(v23));
    v13 = DxgkHandleMonitorEvent((struct _LUID)-1LL, 0xFFFFFFFF, 5, 2LL, (__int64)v23);
    if ( v13 == -1071774941 )
    {
      v13 = 0;
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v18);
  }
  return (unsigned int)v13;
}
