/*
 * XREFs of ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18016FD50
 * Callers:
 *     _lambda_7f3863cf6ec0953432dd4296038292fb_::operator() @ 0x1802CF204 (_lambda_7f3863cf6ec0953432dd4296038292fb_--operator().c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
        _OWORD *a1,
        size_t a2,
        _OWORD *a3,
        _OWORD *a4,
        _QWORD *a5)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  char *Src; // rcx
  _QWORD v11[2]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-11h] BYREF
  int v13[4]; // [rsp+50h] [rbp-1h] BYREF
  void *v14[4]; // [rsp+60h] [rbp+Fh] BYREF

  v7 = a5;
  v8 = a5[2];
  if ( a5[3] >= 0x10uLL )
    v7 = (_QWORD *)*a5;
  v11[0] = v7;
  v11[1] = v8;
  *(_OWORD *)v12 = *a4;
  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v14, (__int64)v11);
  Src = (char *)v14;
  if ( v14[3] >= (void *)8 )
    Src = (char *)v14[0];
  JsonImplementType<wchar_t *>::AddValue(a1, a2, 0, (__int64)v13, (char **)v12, Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  return a1;
}
