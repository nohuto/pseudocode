/*
 * XREFs of ?LpcNotifySettingsChange@CDwmAppHost@@AEAAJK@Z
 * Callers:
 *     ?NotifyWndProc@CDwmAppHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnSettingChange@CDwmAppHost@@AEAAX_K_J@Z
 *     ?ProcessLPCCommand@CDwmAppHost@@AEAAJPEAUIPortMessage@@PEBUPORT_CONTEXT@@PEAH2@Z
 *     ?PropagateUserLogon@CSettingsManager@@QEAAXPEAUHKEY__@@00_N@Z
 * Callees:
 *     ?CheckStatus@CPortClient@@AEAAJJ@Z
 *     ?LpcVerifyOutgoingPayloadSize@@YAXPEBU_PORT_MESSAGE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDwmAppHost::LpcNotifySettingsChange(CDwmAppHost *this, int a2)
{
  int v2; // ebx
  HANDLE ProcessHeap; // rax
  struct _PORT_MESSAGE *v4; // rax
  _PORT_MESSAGE *v5; // rdi
  DWORD v6; // edi
  NTSTATUS v7; // eax
  int v8; // eax
  HANDLE v9; // rax
  void **v11; // [rsp+40h] [rbp-30h] BYREF
  int v12; // [rsp+48h] [rbp-28h]
  HANDLE PortHandle; // [rsp+50h] [rbp-20h]
  char v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+5Ch] [rbp-14h]
  ALPC_HANDLE SectionHandle; // [rsp+60h] [rbp-10h]
  void *v17; // [rsp+90h] [rbp+20h]

  v2 = 0;
  if ( !*(&hInstance + 1) )
  {
    return (unsigned int)v2;
  }
  LODWORD(v17) = 1073741872;
  v11 = &CPortClient::`vftable';
  v12 = 0;
  v14 = 0;
  v15 = 0;
  SectionHandle = 0LL;
  PortHandle = *(&hInstance + 1);
  HIDWORD(v17) = a2;
  ProcessHeap = GetProcessHeap();
  v4 = (struct _PORT_MESSAGE *)HeapAlloc(ProcessHeap, 8u, 0x38uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[1].u1.Length = 1073741872;
    v4->u1.Length = 3670032;
    LpcVerifyOutgoingPayloadSize(v4);
    v5[1].ClientId.UniqueProcess = v17;
    v7 = NtAlpcSendWaitReceivePort(PortHandle, 0x10000u, v5, 0LL, 0LL, 0LL, 0LL, 0LL);
    v8 = CPortClient::CheckStatus((CPortClient *)&v11, v7);
    if ( v8 < 0 )
    {
      v2 = v8 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(
        4u,
        &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
        9LL,
        v8 | 0x10000000,
        0x1B1u);
    }
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v5);
    v6 = v2;
    if ( v2 >= 0 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v2 = -2147024882;
    v6 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(4u, &CPortClient::MILINSTRUMENTATIONHRESULTLIST, 9LL, 0x8007000E, 0x1A0u);
  }
  MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v6, 0x166u);
LABEL_8:
  v11 = &CPortClient::`vftable';
  if ( SectionHandle )
  {
    NtAlpcDeletePortSection(PortHandle, 0, SectionHandle);
  }
  if ( v14 && PortHandle )
  {
    CloseHandle(PortHandle);
    v14 = 0;
  }
  v12 = 0;
  return (unsigned int)v2;
}
