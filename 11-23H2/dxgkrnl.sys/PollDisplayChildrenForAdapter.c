/*
 * XREFs of ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkPollDisplayChildrenInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?DmmEnableModeResetOnMonitorEvent@@YAJQEAXE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DpiPollDisplayChildren
 *     DxgkLogInternalTriageEvent
 *     MonitorAcquireMonitorPendingEvent
 *     MonitorReleaseMonitorPendingEvent
 */

__int64 __fastcall PollDisplayChildrenForAdapter(
        const struct _D3DKMT_POLLDISPLAYCHILDREN *a1,
        __int64 a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  struct _KTHREAD **Current; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **v7; // rbx
  __int64 CurrentProcess; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  D3DKMT_HANDLE hAdapter; // edx
  PERESOURCE *v14; // r13
  __int64 v15; // r8
  int v16; // r8d
  __int64 v17; // rdi
  PERESOURCE v18; // rbx
  char *v19; // rsi
  int v20; // eax
  int v21; // eax
  KPROCESSOR_MODE PreviousMode; // al
  NTSTATUS v23; // eax
  int v24; // eax
  __int64 v25; // rsi
  int v26; // eax
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h]
  const struct _D3DKMT_POLLDISPLAYCHILDREN *v32; // [rsp+70h] [rbp-90h]
  DXGADAPTER *v33; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v34[144]; // [rsp+90h] [rbp-70h] BYREF

  Timeout.QuadPart = (LONGLONG)a3;
  v29 = a2;
  v32 = a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent((__int64)a1, a2);
  v7 = Current;
  if ( Current )
  {
    hAdapter = a1->hAdapter;
    P = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v33, hAdapter, Current, (struct DXGADAPTER **)&P, 1);
    v14 = (PERESOURCE *)P;
    if ( P )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v34, (struct DXGADAPTER *const)P, 0LL);
      LODWORD(v17) = COREADAPTERACCESS::AcquireExclusive((__int64)v34, v16 + 1, v16);
      if ( (int)v17 >= 0 )
      {
        v18 = v14[27];
        v19 = 0LL;
        P = 0LL;
        Object = v18;
        ObfReferenceObject(v18);
        if ( (*((_DWORD *)a1 + 1) & 2) != 0
          && (v20 = MonitorAcquireMonitorPendingEvent((DXGADAPTER *)v14, (struct _MONITOR_PENDING_EVENT **)&P),
              v19 = (char *)P,
              v17 = v20,
              v20 < 0) )
        {
          if ( P )
          {
            WdLogSingleEntry1(1LL, 1946LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pMonitorPendingEvent == NULL",
              1946LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          WdLogSingleEntry1(2LL, v17);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed in acquiring monitor pending event (Status == 0x%I64x)!",
            v17,
            0LL,
            0LL,
            0LL,
            0LL);
          v18 = (PERESOURCE)Object;
        }
        else if ( (*((_DWORD *)v32 + 1) & 4) != 0 )
        {
          v21 = DmmEnableModeResetOnMonitorEvent(v14, 0);
          v17 = v21;
          if ( v21 < 0 )
          {
            WdLogSingleEntry1(2LL, v21);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed in disabling mode reset on monitor event (Status == 0x%I64x)!",
              v17,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v34);
        if ( (int)v17 >= 0 )
        {
          LODWORD(v17) = DpiPollDisplayChildren((__int64)v18, v29, Timeout.QuadPart);
          ObfDereferenceObject(v18);
          if ( v19 )
          {
            if ( (int)v17 >= 0 )
            {
              Timeout.QuadPart = -10000000LL;
              PreviousMode = ExGetPreviousMode();
              v23 = KeWaitForSingleObject(v19 + 24, UserRequest, PreviousMode, 0, &Timeout);
              v17 = v23;
              if ( v23 == STATUS_TIMEOUT )
              {
                WdLogSingleEntry1(2LL, 2011LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Monitor pending event wait has been timeouted!",
                  2011LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              else if ( v23 < 0 )
              {
                WdLogSingleEntry1(2LL, v23);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed in waiting for pending monitor event (Status == 0x%I64x)!",
                  v17,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            MonitorReleaseMonitorPendingEvent(v19);
          }
          if ( (*((_DWORD *)v32 + 1) & 4) != 0 )
          {
            v24 = COREADAPTERACCESS::AcquireExclusive((__int64)v34, 1, 0);
            v25 = v24;
            if ( v24 < 0 )
            {
              WdLogSingleEntry1(2LL, v24);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed in acquiring adapter core access lock, (Status == 0x%I64x)!",
                v25,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            else
            {
              v26 = DmmEnableModeResetOnMonitorEvent(v14, 1);
              v25 = v26;
              if ( v26 < 0 )
              {
                WdLogSingleEntry1(2LL, v26);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed in re-enabling mode reset on monitor event (Status == 0x%I64x)!",
                  v25,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              COREADAPTERACCESS::Release((COREADAPTERACCESS *)v34);
            }
            if ( !(_DWORD)v17 )
            {
              LODWORD(v17) = v25;
            }
          }
        }
        else
        {
          ObfDereferenceObject(v18);
          if ( v19 )
          {
            MonitorReleaseMonitorPendingEvent(v19);
          }
        }
      }
      v9 = v17;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
    }
    else
    {
      v15 = (__int64)v7;
      v9 = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, v15, a1->hAdapter);
    }
    if ( v33 )
    {
      DXGADAPTER::ReleaseReference(v33);
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    v9 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v12 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v12,
      0LL,
      0LL,
      0LL);
  }
  return v9;
}
