/*
 * XREFs of ?Query@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18005ACB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180003564 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??$_UIntegral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x18005B110 (--$_UIntegral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

const WCHAR *__fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::Query(WCHAR *a1, const WCHAR *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  const WCHAR *v7; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  const WCHAR *v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)a1 + 16LL))(a1);
  if ( (unsigned int)dword_1803FB270 > 5
    && (qword_1803FB280 & 0x402) != 0
    && (qword_1803FB288 & 0x402) == qword_1803FB288 )
  {
    v7 = a1 + 12;
    if ( *((_QWORD *)a1 + 6) >= 8uLL )
      v7 = *(const WCHAR **)v7;
    v10 = v7;
    v9 = *((_QWORD *)a1 + 2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
      v4,
      byte_1803A3728,
      v5,
      v6,
      (__int64)&v9,
      &v10);
  }
  std::_UIntegral_to_string<wchar_t,unsigned __int64>(a2, *((_QWORD *)a1 + 2));
  return a2;
}
