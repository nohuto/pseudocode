/*
 * XREFs of ?Start@CServiceModule@@QEAAHXZ
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     _tlgKeywordOn
 *     WPP_SF_s
 */

__int64 __fastcall CServiceModule::Start(CServiceModule *this)
{
  unsigned int v2; // edi
  int v3; // ebx
  HANDLE EventW; // rax
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  HANDLE v7; // rax
  HANDLE v8; // rax
  HANDLE v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v14; // [rsp+68h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x52u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  }
  v2 = 0;
  v3 = 0;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 14) = EventW;
  if ( !EventW )
  {
    v3 = -2147467259;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v6 = 83;
LABEL_20:
    WPP_SF_s(
      v5->Logger,
      v6,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::Start");
LABEL_21:
    SH<void *,SH_HANDLE>::Reset((void **)this + 14);
    SH<void *,SH_HANDLE>::Reset((void **)this + 19);
    SH<void *,SH_HANDLE>::Reset((void **)this + 20);
    SH<void *,SH_HANDLE>::Reset((void **)this + 18);
    goto LABEL_22;
  }
  v7 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 18) = v7;
  if ( !v7 )
  {
    v3 = -2147467259;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v6 = 84;
    goto LABEL_20;
  }
  v8 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 20) = v8;
  if ( !v8 )
  {
    v3 = -2147467259;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v6 = 85;
    goto LABEL_20;
  }
  v9 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 19) = v9;
  if ( !v9 )
  {
    v3 = -2147467259;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
    {
      goto LABEL_21;
    }
    v6 = 86;
    goto LABEL_20;
  }
LABEL_22:
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v14 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v10,
      byte_180043C5A,
      v11,
      v12,
      (__int64)&v14);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x57u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  }
  LOBYTE(v2) = v3 == 0;
  return v2;
}
