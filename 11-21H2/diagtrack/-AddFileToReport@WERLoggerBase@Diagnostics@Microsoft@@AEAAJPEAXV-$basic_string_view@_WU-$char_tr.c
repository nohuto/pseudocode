/*
 * XREFs of ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18002331C
 * Callers:
 *     _lambda_23be242f44fc121505a7a8e4bef27204_::operator() @ 0x180023148 (_lambda_23be242f44fc121505a7a8e4bef27204_--operator().c)
 *     _lambda_cba493e99aa9439a58110e84c36f5dc3_::operator() @ 0x18020ED78 (_lambda_cba493e99aa9439a58110e84c36f5dc3_--operator().c)
 *     _lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator() @ 0x18020EE64 (_lambda_e297ea3a45cf992b8d32fc7eb700964c_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000773C (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v13; // [rsp+40h] [rbp-19h] BYREF
  __int64 v14; // [rsp+48h] [rbp-11h] BYREF
  __int16 v15; // [rsp+50h] [rbp-9h]
  __int64 v16; // [rsp+68h] [rbp+Fh] BYREF
  __int16 v17; // [rsp+70h] [rbp+17h]

  std::wstring::wstring(&v14, a4);
  v7 = (_QWORD *)std::wstring::wstring(&v16, a3);
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v8 = WerpAddFile(a2, v7, 5LL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v14);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 4LL) )
  {
    v13 = v8;
    v14 = *(_QWORD *)a4;
    v15 = 2 * *(_WORD *)(a4 + 8);
    v16 = *(_QWORD *)a3;
    v17 = 2 * *(_WORD *)(a3 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v9,
      byte_1803A32AC,
      v10,
      v11,
      &v16,
      &v14,
      (__int64)&v13);
  }
  return v8;
}
