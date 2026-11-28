/*
 * XREFs of ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x18000A040
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180008360 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180004E30 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000A260 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001D684 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001D8B4 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18001EF14 (WPP_SF_sl_ea_18001EF14.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::OnConsoleConnect(CServiceModule *this, DWORD a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // esi
  int v8; // edx
  int v9; // eax
  LPWSTR v10; // rcx
  char LastError; // al
  int pBytesReturned; // [rsp+20h] [rbp-28h]
  DWORD v13; // [rsp+50h] [rbp+8h] BYREF
  LPWSTR ppBuffer; // [rsp+60h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      104LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::OnConsoleConnect");
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
  {
    v13 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      (int)&unk_18003358A,
      v5,
      v6,
      (__int64)&v13);
  }
  v7 = 1;
  if ( *((_DWORD *)this + 17) )
  {
    v8 = *((unsigned __int8 *)this + 64);
    *((_DWORD *)this + 17) = 0;
    v9 = CServiceModule::_EnableDisablePenProcessTypes(this, v8);
    CServiceModule::_CheckLicense(this, v9);
    CServiceModule::_RemovePenProcessesWorker(this, 1u, 0xCu, a2);
  }
  CServiceModule::_RemovePenProcessesWorker(this, 2u, 0, a2);
  ppBuffer = 0LL;
  v13 = 0;
  if ( WTSQuerySessionInformationW(0LL, a2, WTSConnectState, &ppBuffer, &v13) )
  {
    v10 = ppBuffer;
    if ( v13 == 4 && ppBuffer )
    {
      v7 = *(_DWORD *)ppBuffer;
      WTSFreeMemory(ppBuffer);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      {
        WPP_SF_sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          105,
          (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::OnConsoleConnect",
          v13);
        v10 = ppBuffer;
      }
      WTSFreeMemory(v10);
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      106,
      (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnConsoleConnect",
      LastError);
  }
  CServiceModule::_StartPenProcessesWorker(this, a2, v7, 0, pBytesReturned, 0);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      107LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::OnConsoleConnect");
}
