/*
 * XREFs of ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180023E9C
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@UEAAXK@Z @ 0x1800223C0 (-OnSessionLogoff@CServiceModule@@UEAAXK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000149C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x18000EEB0 (_tlgKeywordOn.c)
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x1800110A0 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     memcpy_0 @ 0x180017FA6 (memcpy_0.c)
 *     WPP_SF_s @ 0x180030C58 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180030CB8 (WPP_SF_sd.c)
 *     ?Release@CPenSession@@QEAAKXZ @ 0x180034FC0 (-Release@CPenSession@@QEAAKXZ.c)
 */

void __fastcall CServiceModule::RemovePenSession(CServiceModule *this, int a2)
{
  struct _GUID *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int PenSession; // eax
  __int64 v9; // r9
  CPenSession **v10; // rcx
  CPenSession *v11; // rsi
  int v12; // r8d
  int v13; // [rsp+50h] [rbp+18h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      41,
      (unsigned int)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::RemovePenSession",
      a2);
    v4 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v13 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v5,
      byte_1800435E5,
      v6,
      v7,
      (__int64)&v13);
    v4 = WPP_GLOBAL_Control;
  }
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession != -1 )
  {
    v9 = *((_QWORD *)this + 36);
    v10 = (CPenSession **)(v9 + 8LL * PenSession);
    v11 = *v10;
    if ( *v10 )
    {
      if ( *((_BYTE *)v11 + 17) )
        --*((_DWORD *)this + 25);
      v12 = *((_DWORD *)this + 75);
      if ( PenSession < v12 - 1 )
        memcpy_0(v10, (const void *)(v9 + 8LL * (PenSession + 1)), 8 * (v12 - PenSession) - 8);
      --*((_DWORD *)this + 75);
      CPenSession::Release(v11);
      v4 = WPP_GLOBAL_Control;
    }
  }
  if ( v4 != (struct _GUID *)&WPP_GLOBAL_Control && (v4[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v4[1].Data1,
      42LL,
      &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::RemovePenSession");
}
