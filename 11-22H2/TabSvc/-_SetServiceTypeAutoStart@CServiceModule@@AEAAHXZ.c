/*
 * XREFs of ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18001DAF8
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180008360 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180019620 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000FF3C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000FF94 (--_U@YAPEAX_K@Z.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18001EF14 (WPP_SF_sl_ea_18001EF14.c)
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
  _QWORD *v11; // rcx
  char LastError; // al
  CServiceModule *pcbBytesNeeded; // [rsp+90h] [rbp+8h] BYREF
  SC_HANDLE v15; // [rsp+98h] [rbp+10h]
  SC_HANDLE v16; // [rsp+A0h] [rbp+18h]

  pcbBytesNeeded = this;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      57LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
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
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
              {
                WPP_SF_s(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  58LL,
                  &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
                  "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
              }
            }
          }
        }
        operator delete[](v8);
      }
    }
    if ( v6 )
      CloseServiceHandle(v6);
    if ( !v4 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          59LL,
          &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
          "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
      v9 = OpenServiceW(v3, L"TextInputManagementService", 2u);
      v10 = v9;
      if ( v9 )
      {
        ServiceConfigW = ChangeServiceConfigW(v9, 0xFFFFFFFF, 2u, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        CloseServiceHandle(v10);
      }
    }
    if ( ServiceConfigW )
      goto LABEL_27;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    goto LABEL_31;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      60,
      (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_SetServiceTypeAutoStart",
      LastError);
LABEL_27:
    v11 = WPP_GLOBAL_Control;
  }
  if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x10) != 0 )
    WPP_SF_s(
      v11[2],
      61LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
LABEL_31:
  if ( v3 )
    CloseServiceHandle(v3);
  return ServiceConfigW;
}
