/*
 * XREFs of _lambda_430582ebc52bcf11ea20b0089d309a4f_::operator() @ 0x180158F40
 * Callers:
 *     wil::details::lambda_call__lambda_430582ebc52bcf11ea20b0089d309a4f___::_lambda_call__lambda_430582ebc52bcf11ea20b0089d309a4f___ @ 0x180158BB0 (wil--details--lambda_call__lambda_430582ebc52bcf11ea20b0089d309a4f___--_lambda_call__lambda_4305.c)
 *     ?IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180158BE0 (-IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$pair@VDat.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@_W@@@Z @ 0x18000286C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@_W@@@-$_tlgWriteTempla.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall lambda_430582ebc52bcf11ea20b0089d309a4f_::operator()(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  int *v6; // rax
  int v7; // ecx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // [rsp+50h] [rbp+7h] BYREF
  int v11; // [rsp+54h] [rbp+Bh] BYREF
  int v12; // [rsp+58h] [rbp+Fh] BYREF
  const WCHAR *v13; // [rsp+60h] [rbp+17h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v15; // [rsp+70h] [rbp+27h]
  _BYTE v16[32]; // [rsp+78h] [rbp+2Fh] BYREF

  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 0x408000002LL) )
  {
    v2 = (_QWORD *)*a1;
    v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 72LL))(*a1, v16);
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v3 = *(_QWORD *)v3;
    v10 = 0;
    v13 = (const WCHAR *)v3;
    v6 = (int *)a1[1];
    v11 = *(_DWORD *)a1[2];
    v7 = *v6;
    v8 = v2 + 3;
    v12 = v7;
    v9 = v2[5];
    if ( v2[6] >= 8uLL )
      v8 = (_QWORD *)*v8;
    v14 = v8;
    LOWORD(v9) = 2 * v9;
    v15 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
      v9,
      byte_1803A8797,
      v4,
      v5,
      (__int64 *)&v14,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10,
      &v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  }
}
