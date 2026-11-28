/*
 * XREFs of _lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4_::operator() @ 0x180133578
 * Callers:
 *     wil::details::lambda_call__lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4___::_lambda_call__lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4___ @ 0x180133558 (wil--details--lambda_call__lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4___--_lambda_call__lambda_f174.c)
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180245E90 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@_W@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@_W@@55@Z @ 0x1800029C8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@_W@@U3@U3@@-$_tlgWrite.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall lambda_f174bbbf0f2e83d6f12c3e17a7dc7ea4_::operator()(__int64 a1)
{
  const WCHAR *v2; // rax
  const WCHAR *v3; // rax
  _QWORD *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  int *v8; // rax
  int v9; // ecx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  int v12; // [rsp+60h] [rbp-9h] BYREF
  int v13; // [rsp+64h] [rbp-5h] BYREF
  int v14; // [rsp+68h] [rbp-1h] BYREF
  const WCHAR *v15; // [rsp+70h] [rbp+7h] BYREF
  const WCHAR *v16; // [rsp+78h] [rbp+Fh] BYREF
  const WCHAR *v17; // [rsp+80h] [rbp+17h] BYREF
  _QWORD *v18; // [rsp+88h] [rbp+1Fh] BYREF
  __int16 v19; // [rsp+90h] [rbp+27h]
  _BYTE v20[32]; // [rsp+98h] [rbp+2Fh] BYREF

  if ( (unsigned int)dword_1803FB270 > 5
    && (qword_1803FB280 & 0x400000002LL) != 0
    && (qword_1803FB288 & 0x400000002LL) == qword_1803FB288 )
  {
    v2 = *(const WCHAR **)(a1 + 32);
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(const WCHAR **)v2;
    v15 = v2;
    v3 = *(const WCHAR **)(a1 + 24);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    v4 = *(_QWORD **)a1;
    v16 = v3;
    v5 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*v4 + 72LL))(v4, v20);
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
      v5 = *(_QWORD *)v5;
    v12 = 0;
    v17 = (const WCHAR *)v5;
    v8 = *(int **)(a1 + 8);
    v13 = **(_DWORD **)(a1 + 16);
    v9 = *v8;
    v10 = v4 + 3;
    v14 = v9;
    v11 = v4[5];
    if ( v4[6] >= 8uLL )
      v10 = (_QWORD *)*v10;
    v18 = v10;
    LOWORD(v11) = 2 * v11;
    v19 = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
      v11,
      byte_1803A869A,
      v6,
      v7,
      (__int64 *)&v18,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12,
      &v17,
      &v16,
      &v15);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  }
}
