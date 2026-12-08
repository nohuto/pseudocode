/*
 * XREFs of ?RemovePenSession@CServiceModule@@QEAAXK@Z
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1CPenSession@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z
 *     _tlgKeywordOn
 *     memcpy_0
 *     WPP_SF_s
 *     WPP_SF_sl
 */

void __fastcall CServiceModule::RemovePenSession(CServiceModule *this, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int PenSession; // eax
  WPP_TRACE_CONTROL_BLOCK *v8; // r11
  __int64 v9; // r9
  __int64 v10; // rdi
  int v11; // r8d
  int v13; // [rsp+50h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x26u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::RemovePenSession",
      a2);
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v13 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      byte_180035536,
      v5,
      v6,
      (__int64)&v13);
  }
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession != -1 )
  {
    v9 = *((_QWORD *)this + 34);
    v10 = *(_QWORD *)(v9 + 8LL * PenSession);
    if ( v10 )
    {
      if ( *(_BYTE *)(v10 + 8) )
      {
        --*((_DWORD *)this + 23);
      }
      v11 = *((_DWORD *)this + 71);
      if ( PenSession < v11 - 1 )
      {
        memcpy_0(
          (void *)(v9 + 8LL * PenSession),
          (const void *)(v9 + 8LL * (PenSession + 1)),
          8 * (v11 - PenSession) - 8);
      }
      --*((_DWORD *)this + 71);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFF) == 1 )
      {
        CPenSession::~CPenSession((void **)v10);
        operator delete((void *)v10);
      }
      v8 = WPP_GLOBAL_Control;
    }
  }
  if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v8->Logger,
      0x27u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::RemovePenSession");
  }
}
