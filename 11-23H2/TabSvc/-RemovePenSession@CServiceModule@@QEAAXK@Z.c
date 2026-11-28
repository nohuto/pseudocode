/*
 * XREFs of ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180003470
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180003290 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180003670 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     ??1CPenSession@@QEAA@XZ @ 0x18000382C (--1CPenSession@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000FFE8 (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x1800136E2 (memcpy_0.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::RemovePenSession(CServiceModule *this, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int PenSession; // eax
  struct _GUID *v8; // r11
  __int64 v9; // r9
  CPenSession *v10; // rdi
  int v11; // r8d
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      38,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::RemovePenSession",
      a2);
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v12 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      (int)&unk_180035536,
      v5,
      v6,
      (__int64)&v12);
  }
  PenSession = CServiceModule::FindPenSession(this, a2);
  if ( PenSession != -1 )
  {
    v9 = *((_QWORD *)this + 34);
    v10 = *(CPenSession **)(v9 + 8LL * PenSession);
    if ( v10 )
    {
      if ( *((_BYTE *)v10 + 8) )
        --*((_DWORD *)this + 23);
      v11 = *((_DWORD *)this + 71);
      if ( PenSession < v11 - 1 )
        memcpy_0(
          (void *)(v9 + 8LL * PenSession),
          (const void *)(v9 + 8LL * (PenSession + 1)),
          8 * (v11 - PenSession) - 8);
      --*((_DWORD *)this + 71);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFF) == 1 )
      {
        CPenSession::~CPenSession(v10);
        operator delete(v10);
      }
      v8 = WPP_GLOBAL_Control;
    }
  }
  if ( v8 != (struct _GUID *)&WPP_GLOBAL_Control && (v8[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v8[1].Data1,
      39LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::RemovePenSession");
}
