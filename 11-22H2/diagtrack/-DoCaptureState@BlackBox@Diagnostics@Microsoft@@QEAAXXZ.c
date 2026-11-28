/*
 * XREFs of ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E7318
 * Callers:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18019C4BC (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E73F0 (-DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@V-$basic_s.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::DoCaptureState(Microsoft::Diagnostics::BlackBox *this)
{
  __int64 v2; // rcx
  const wchar_t *v3; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044F228,
      byte_1803E9D84);
  v4 = 5LL;
  v3 = L"Timer";
  Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(this, (char *)this + 96, &v3);
  v4 = 4LL;
  v3 = L"Http";
  Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(v2, (char *)this + 208, &v3);
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044F228,
      byte_1803E9DAE);
}
