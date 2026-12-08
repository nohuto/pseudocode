/*
 * XREFs of ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ??_V@YAXPEAX@Z
 *     WPP_SF_s
 *     WPP_SF_sl
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CServiceModule::_SetServiceTypeAutoStart(CServiceModule *this)
{
  unsigned int ServiceConfigW; // esi
  SC_HANDLE v2; // rax
  SC_HANDLE v3; // rbx
  int v4; // r14d
  SC_HANDLE v5; // rax
  SC_HANDLE v6; // rdi
  _QUERY_SERVICE_CONFIGW *v7; // rax
  _QUERY_SERVICE_CONFIGW *v8; // rbp
  SC_HANDLE v9; // rax
  SC_HANDLE v10; // rdi
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-68h]
  CServiceModule *pcbBytesNeeded; // [rsp+90h] [rbp+8h] BYREF
  SC_HANDLE v15; // [rsp+98h] [rbp+10h]
  SC_HANDLE v16; // [rsp+A0h] [rbp+18h]

  pcbBytesNeeded = this;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x39u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
  }
  ServiceConfigW = 0;
  v2 = OpenSCManagerW(0LL, 0LL, 1u);
  v3 = v2;
  v15 = v2;
  if ( v2 )
  {
    v4 = 0;
    v5 = OpenServiceW(v2, L"TextInputManagementService", 1u);
    v6 = v5;
    v16 = v5;
    if ( v5 )
    {
      LODWORD(pcbBytesNeeded) = 0;
      ServiceConfigW = QueryServiceConfigW(v5, 0LL, 0, (LPDWORD)&pcbBytesNeeded);
      if ( !ServiceConfigW && GetLastError() == 122 )
      {
        v7 = (_QUERY_SERVICE_CONFIGW *)operator new[]((unsigned int)pcbBytesNeeded);
        v8 = v7;
        if ( v7 )
        {
          ServiceConfigW = QueryServiceConfigW(v6, v7, (DWORD)pcbBytesNeeded, (LPDWORD)&pcbBytesNeeded);
          if ( ServiceConfigW )
          {
            if ( v8->dwStartType == 2 )
            {
              v4 = 1;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
              {
                WPP_SF_s(
                  WPP_GLOBAL_Control->Logger,
                  0x3Au,
                  (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                  "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
              }
            }
          }
        }
        operator delete[](v8);
      }
    }
    if ( v6 )
    {
      CloseServiceHandle(v6);
    }
    if ( !v4 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_s(
          WPP_GLOBAL_Control->Logger,
          0x3Bu,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
      }
      v9 = OpenServiceW(v3, L"TextInputManagementService", 2u);
      v10 = v9;
      if ( v9 )
      {
        ServiceConfigW = ChangeServiceConfigW(v9, 0xFFFFFFFF, 2u, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        CloseServiceHandle(v10);
      }
    }
    if ( ServiceConfigW )
    {
      goto LABEL_27;
    }
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    goto LABEL_31;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    LODWORD(v13) = GetLastError();
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x3Cu,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart",
      v13);
LABEL_27:
    v11 = WPP_GLOBAL_Control;
  }
  if ( v11 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v11->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v11->Logger,
      0x3Du,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
  }
LABEL_31:
  if ( v3 )
  {
    CloseServiceHandle(v3);
  }
  return ServiceConfigW;
}
