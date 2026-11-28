/*
 * XREFs of ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001B918
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18001B7FC (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     _lambda_7650c45f0201e2dbc8ee2e9965891b93_::operator() @ 0x1800817DC (_lambda_7650c45f0201e2dbc8ee2e9965891b93_--operator().c)
 *     OpenStateExplicitForUserSidString @ 0x180083B60 (OpenStateExplicitForUserSidString.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180018474 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _lambda_d3f5e3e0247bb2df88e074b548e2f76c_::operator() @ 0x18001B980 (_lambda_d3f5e3e0247bb2df88e074b548e2f76c_--operator().c)
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x180076AEC (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18014BDA8 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 */

__int64 __fastcall StateSpace::Create(const unsigned __int16 *a1, char *a2, struct StateSpace **a3)
{
  __int64 v3; // rcx
  int v4; // ebx
  unsigned int v6; // edx
  _DWORD *v7; // rcx
  int v8; // ecx
  PVOID P; // [rsp+48h] [rbp+7h] BYREF
  __int64 v10; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+58h] [rbp+17h] BYREF
  _QWORD v12[7]; // [rsp+60h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  const unsigned __int16 *v14; // [rsp+A8h] [rbp+67h] BYREF
  char *v15; // [rsp+B0h] [rbp+6Fh] BYREF
  struct StateSpace **v16; // [rsp+B8h] [rbp+77h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+7Fh] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  P = 0LL;
  v12[0] = &v15;
  v12[1] = &P;
  v12[2] = &v14;
  v12[3] = &v16;
  v4 = lambda_d3f5e3e0247bb2df88e074b548e2f76c_::operator()(v12);
  if ( v4 >= 0 )
    return 0LL;
  v7 = (_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                   v3,
                   (void (__cdecl *)())_lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
  if ( *v7 > 2u && tlgKeywordOn((__int64)v7, 0x200000000000LL) )
  {
    v10 = (__int64)v14;
    v11 = (__int64)v15;
    LODWORD(v17) = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v8,
      (int)&dword_18033D67E,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v17);
  }
  if ( P )
    StateSpace::`scalar deleting destructor'(P, v6);
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x126,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v4,
    (unsigned __int64)"Package %ws %ws",
    v15,
    v14);
  return (unsigned int)v4;
}
