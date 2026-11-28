/*
 * XREFs of _lambda_0bac765c4350383c2cce47378e808710_::operator() @ 0x1800867D0
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180085350 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     wil::details::lambda_call__lambda_0bac765c4350383c2cce47378e808710___::_lambda_call__lambda_0bac765c4350383c2cce47378e808710___ @ 0x1800867B0 (wil--details--lambda_call__lambda_0bac765c4350383c2cce47378e808710___--_lambda_call__lambda_0bac.c)
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18025C6C0 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18025D1E0 (-IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@_W@@@Z @ 0x180086900 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@_W@@@-$_tlgWriteTempla.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall lambda_0bac765c4350383c2cce47378e808710_::operator()(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rax
  int v4; // r8d
  int v5; // r9d
  int *v6; // rax
  int v7; // ecx
  _QWORD *v8; // rax
  int v9; // [rsp+50h] [rbp+7h] BYREF
  int v10; // [rsp+54h] [rbp+Bh] BYREF
  int v11; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD *v12; // [rsp+60h] [rbp+17h] BYREF
  _QWORD *v13; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v14; // [rsp+70h] [rbp+27h]
  _BYTE v15[32]; // [rsp+78h] [rbp+2Fh] BYREF

  if ( (unsigned int)dword_18044F228 > 5
    && (qword_18044F238 & 0x400000002LL) != 0
    && (qword_18044F240 & 0x400000002LL) == qword_18044F240 )
  {
    v2 = (_QWORD *)*a1;
    v3 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 72LL))(*a1, v15);
    if ( v3[3] >= 8uLL )
      v3 = (_QWORD *)*v3;
    v9 = 0;
    v12 = v3;
    v6 = (int *)a1[1];
    v10 = *(_DWORD *)a1[2];
    v11 = *v6;
    v7 = 2 * v2[5];
    v8 = v2 + 3;
    if ( v2[6] >= 8uLL )
      v8 = (_QWORD *)*v8;
    v13 = v8;
    v14 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
      v7,
      (unsigned int)&unk_1803EE53E,
      v4,
      v5,
      (__int64)&v13,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9,
      (__int64)&v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  }
}
