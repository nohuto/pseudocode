/*
 * XREFs of ?Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B2670
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180003448 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800B327C (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void *__fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Query(_BYTE *a1, void *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  void *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 16LL))(a1);
  if ( (unsigned int)dword_1803FB270 > 5
    && (qword_1803FB280 & 0x402) != 0
    && (qword_1803FB288 & 0x402) == qword_1803FB288 )
  {
    LOBYTE(v8) = a1[16];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_1803A3671,
      v5,
      v6,
      (__int64)&v8);
  }
  std::_Integral_to_string<wchar_t,int>(a2);
  return a2;
}
