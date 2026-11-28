/*
 * XREFs of ?Query@LastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800DB610
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DB724 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$_UIntegral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x18015BCF0 (--$_UIntegral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::Query(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4)
{
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  if ( (unsigned int)dword_18044F228 > 5
    && (qword_18044F238 & 0x402) != 0
    && (qword_18044F240 & 0x402) == qword_18044F240 )
  {
    v7 = *(_QWORD *)(a1 + 40);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (unsigned int)&dword_18044F228,
      (unsigned int)&unk_1803EDCAF,
      a3,
      a4,
      (__int64)&v7);
  }
  std::_UIntegral_to_string<wchar_t,unsigned __int64>(a2, *(_QWORD *)(a1 + 40));
  return a2;
}
