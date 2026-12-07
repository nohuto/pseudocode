/*
 * XREFs of ??$ReportSampledPlacementHealth@PEBGG_KAEBEPEBGPEBG@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAX$$QEAPEBG$$QEAG$$QEA_KAEBE00PEBD@Z
 * Callers:
 *     ?Evaluate@BaseScenarioEvents@details@Health@CreativeFramework@@AEAAXV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U1@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@33AEBU?$_tlgWrapSz@D@@@Z
 *     ?Provider@ContentDeliveryManagerLogging@Background@ContentDeliveryManager@@SAQEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ReportSampledPlacementHealth<unsigned short const *,unsigned short,unsigned __int64,unsigned char const &,unsigned short const *,unsigned short const *>(
        __int64 *a1,
        _WORD *a2,
        __int64 *a3,
        ...)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v12; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+70h] [rbp+17h] BYREF
  __int64 v14; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+80h] [rbp+27h] BYREF
  __int64 v16; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+90h] [rbp+37h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+67h] BYREF
  va_list va; // [rsp+C0h] [rbp+67h]
  __int64 *v20; // [rsp+C8h] [rbp+6Fh]
  __int64 *v21; // [rsp+D0h] [rbp+77h]
  __int64 v22; // [rsp+D8h] [rbp+7Fh]
  va_list va1; // [rsp+E0h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, __int64 *);
  v21 = va_arg(va1, __int64 *);
  v22 = va_arg(va1, _QWORD);
  v6 = ContentDeliveryManager::Background::ContentDeliveryManagerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x400000000000LL, v7, v6);
    if ( (_BYTE)v6 )
    {
      v13 = v22;
      LOBYTE(v18) = 4;
      v14 = *v21;
      v10 = *v20;
      v16 = *a3;
      LOWORD(v12) = *a2;
      v17 = *a1;
      v15 = v10;
      LOBYTE(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
                     v9,
                     (unsigned __int8 *)dword_18017AA8F,
                     v8,
                     v9,
                     (const wchar_t **)&v17,
                     (__int64)&v12,
                     (__int64)&v16,
                     (__int64)va,
                     (const wchar_t **)&v15,
                     (const wchar_t **)&v14,
                     (const wchar_t **)&v13);
    }
  }
  return (char)v6;
}
