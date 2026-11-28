/*
 * XREFs of ?MarkComplete@WorkItem@Diagnostics@Microsoft@@IEAAXJ@Z @ 0x180176E20
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180237C40 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180002760 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ?GetScenarioId@WorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x18007BD8C (-GetScenarioId@WorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x180176EA0 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::WorkItem::MarkComplete(Microsoft::Diagnostics::WorkItem *this, unsigned int a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // zf
  const struct _GUID *ScenarioId; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
  {
    ScenarioId = Microsoft::Diagnostics::WorkItem::GetScenarioId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
      (int)&dword_1803FB270,
      (int)&unk_1803A7B95,
      v4,
      v5,
      (__int64 *)&ScenarioId);
  }
  v6 = *((_QWORD *)this + 12) == 0LL;
  *((_BYTE *)this + 104) = 1;
  if ( !v6 )
    std::_Func_class<void,long>::operator()((char *)this + 40, a2);
}
