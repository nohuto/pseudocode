/*
 * XREFs of ??1Protocol@BindingMetrics@@QEAA@XZ
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Stop@KStopwatch@@QEAA_KXZ
 *     _tlgKeywordOn
 */

void __fastcall BindingMetrics::Protocol::~Protocol(LARGE_INTEGER *this)
{
  __int64 v2; // rax
  const GUID *QuadPart; // r8
  __int64 v4; // r9
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 *v6; // [rsp+58h] [rbp+10h] BYREF
  LONGLONG v7; // [rsp+60h] [rbp+18h] BYREF
  const struct _UNICODE_STRING * near *v8; // [rsp+68h] [rbp+20h] BYREF

  if ( BYTE1(this[2].LowPart) && (unsigned int)dword_1C00F41D8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00F41D8, 32LL) )
    {
      v2 = KStopwatch::Stop(this + 3);
      QuadPart = (const GUID *)this[1].QuadPart;
      v5 = v2;
      v6 = *(unsigned __int16 **)(*(_QWORD *)(this[6].QuadPart + 80) + 24LL);
      v7 = this->QuadPart + 4008;
      v8 = (&BindingMetrics::BindingOperationNames)[LOBYTE(this[2].LowPart)];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByRef<16>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>>(
        (__int64)&BindingMetrics::BindingOperationNames,
        byte_1C00DFB0B,
        QuadPart,
        v4,
        (unsigned __int16 **)&v8,
        &v7,
        &v6,
        (__int64)&v5);
    }
  }
}
