/*
 * XREFs of ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18014B3D0
 * Callers:
 *     _lambda_9793872e653f175b5cc3623570196606_::operator() @ 0x18030CF30 (_lambda_9793872e653f175b5cc3623570196606_--operator().c)
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007A060 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
        _OWORD *a1,
        __int64 *a2,
        _OWORD *a3,
        _OWORD *a4,
        _QWORD *a5)
{
  _QWORD *v7; // rcx
  __int64 v8; // rax
  char *Src; // rcx
  _QWORD v11[2]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-11h] BYREF
  int v13[4]; // [rsp+50h] [rbp-1h] BYREF
  void *v14[4]; // [rsp+60h] [rbp+Fh] BYREF

  v7 = a5;
  if ( a5[3] >= 0x10uLL )
    v7 = (_QWORD *)*a5;
  v8 = a5[2];
  v11[0] = v7;
  v11[1] = v8;
  *(_OWORD *)v12 = *a4;
  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v14, (__int64)v11);
  Src = (char *)v14;
  if ( v14[3] >= (void *)8 )
    Src = (char *)v14[0];
  JsonImplementType<wchar_t *>::AddValue(a1, a2, 0, (__int64)v13, (char **)v12, Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  return a1;
}
