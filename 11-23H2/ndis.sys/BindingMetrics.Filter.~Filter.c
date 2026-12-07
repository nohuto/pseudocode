/*
 * XREFs of ??1Filter@BindingMetrics@@QEAA@XZ
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Stop@KStopwatch@@QEAA_KXZ
 *     _tlgKeywordOn
 */

void __fastcall BindingMetrics::Filter::~Filter(LARGE_INTEGER *this)
{
  __int64 v2; // rax
  unsigned __int16 *v3; // rdi
  __int64 v4; // rax
  const GUID *QuadPart; // r8
  LARGE_INTEGER v6; // rax
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // r9
  const struct _UNICODE_STRING * near *v10; // [rsp+50h] [rbp-28h] BYREF
  int v11; // [rsp+80h] [rbp+8h] BYREF
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int16 *v13; // [rsp+90h] [rbp+18h] BYREF
  __int64 v14; // [rsp+98h] [rbp+20h] BYREF

  if ( BYTE1(this[2].LowPart) )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(this[6].QuadPart + 80) + 56LL);
    v3 = (unsigned __int16 *)(v2 + 112);
    if ( !v2 )
    {
      v3 = (unsigned __int16 *)&unk_1C00D8010;
    }
    if ( (unsigned int)dword_1C00F41D8 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C00F41D8, 32LL) )
      {
        v4 = KStopwatch::Stop(this + 3);
        QuadPart = (const GUID *)this[1].QuadPart;
        v12 = v4;
        v6 = this[6];
        v13 = v3;
        v7 = *(_DWORD *)(v6.QuadPart + 88);
        v8 = this->QuadPart + 4008;
        v11 = v7;
        v14 = v8;
        v10 = (&BindingMetrics::BindingOperationNames)[LOBYTE(this[2].LowPart)];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByRef<16>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (__int64)&BindingMetrics::BindingOperationNames,
          byte_1C00DFB9D,
          QuadPart,
          v9,
          (unsigned __int16 **)&v10,
          &v14,
          &v13,
          (__int64)&v11,
          (__int64)&v12);
      }
    }
  }
}
