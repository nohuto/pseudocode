/*
 * XREFs of ?Start@CServiceModule@@QEAAHXZ
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 */

__int64 __fastcall CServiceModule::Start(CServiceModule *this)
{
  unsigned int v1; // edi
  int v2; // ebx
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  unsigned __int16 v4; // dx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  CServiceModule *v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = this;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x51u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  }
  v1 = 0;
  v2 = 0;
  *(&WaitHandle + 1) = CreateEventW(0LL, 0, 0, 0LL);
  if ( !*(&WaitHandle + 1) )
  {
    v2 = -2147467259;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v4 = 82;
LABEL_20:
    WPP_SF_s(
      v3->Logger,
      v4,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::Start");
LABEL_21:
    SafeCloseHandle(&WaitHandle + 1);
    SafeCloseHandle(&hEvent);
    SafeCloseHandle(&qword_18003EC38);
    SafeCloseHandle((void **)&xmmword_18003EC20 + 1);
    goto LABEL_22;
  }
  *((_QWORD *)&xmmword_18003EC20 + 1) = CreateEventW(0LL, 0, 0, 0LL);
  if ( !*((_QWORD *)&xmmword_18003EC20 + 1) )
  {
    v2 = -2147467259;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v4 = 83;
    goto LABEL_20;
  }
  qword_18003EC38 = CreateEventW(0LL, 0, 0, 0LL);
  if ( !qword_18003EC38 )
  {
    v2 = -2147467259;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v4 = 84;
    goto LABEL_20;
  }
  hEvent = CreateEventW(0LL, 0, 0, 0LL);
  if ( !hEvent )
  {
    v2 = -2147467259;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v4 = 85;
    goto LABEL_20;
  }
LABEL_22:
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    LODWORD(v9) = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v5,
      byte_180035893,
      v6,
      v7,
      (__int64)&v9);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x56u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  }
  LOBYTE(v1) = v2 == 0;
  return v1;
}
