/*
 * XREFs of ?Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E1D20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18002D6CC (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800E1E54 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Query(_BYTE *a1, _QWORD *a2)
{
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  _QWORD *v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 16LL))(a1);
  if ( (unsigned int)dword_18044F228 > 5
    && (qword_18044F238 & 0x402) != 0
    && (qword_18044F240 & 0x402) == qword_18044F240 )
  {
    LOBYTE(v8) = a1[16];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      (unsigned int)&unk_1803ED9A1,
      v5,
      v6,
      (__int64)&v8);
  }
  std::_Integral_to_string<wchar_t,int>(a2, (unsigned __int8)a1[16]);
  return a2;
}
