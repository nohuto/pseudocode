/*
 * XREFs of ?Execute@AzureOneTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802FAAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001350 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AzureOneTraceActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const WCHAR *v4; // rbx
  const WCHAR *v5; // rax
  const WCHAR *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1803FB270 <= 4 )
  {
    v4 = (const WCHAR *)(a1 + 128);
  }
  else
  {
    v4 = (const WCHAR *)(a1 + 128);
    v5 = (const WCHAR *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 152) >= 8uLL )
      v5 = *(const WCHAR **)v4;
    v7 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (__int64)&dword_1803FB270,
      byte_1803B09ED,
      a3,
      a4,
      &v7);
  }
  return Microsoft::Diagnostics::Utils::General::BreakFuse(v4);
}
