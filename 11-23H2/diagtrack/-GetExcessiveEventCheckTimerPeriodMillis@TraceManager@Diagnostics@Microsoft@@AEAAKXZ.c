/*
 * XREFs of ?GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18006F3E0
 * Callers:
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006FDD4 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007075C (-RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001FC50 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceManager::GetExcessiveEventCheckTimerPeriodMillis(
        Microsoft::Diagnostics::TraceManager *this)
{
  int v1; // ecx
  int v2; // r8d
  int v3; // r9d
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+54h] [rbp+Ch]
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = HIDWORD(this);
  v6 = 0;
  v5 = *(_OWORD *)&off_1803700A0;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5, (__int64)&v6) )
    return 300000LL;
  if ( (unsigned int)dword_18044C298 > 4 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_18044C298, 64LL) )
    {
      v8 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v1,
        (unsigned int)&unk_1803F02D7,
        v2,
        v3,
        (__int64)&v8);
    }
  }
  return v6;
}
