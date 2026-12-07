/*
 * XREFs of ?RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z
 * Callers:
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z
 * Callees:
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall CommonPeopleTelemetry::RearrangePin_(CommonPeopleTelemetry *this, int a2, int a3, int a4)
{
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  int v9; // [rsp+38h] [rbp-19h] BYREF
  int v10; // [rsp+3Ch] [rbp-15h] BYREF
  int v11; // [rsp+40h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+48h] [rbp-9h] BYREF
  int *v13; // [rsp+68h] [rbp+17h]
  __int64 v14; // [rsp+70h] [rbp+1Fh]
  int *v15; // [rsp+78h] [rbp+27h]
  __int64 v16; // [rsp+80h] [rbp+2Fh]
  int *v17; // [rsp+88h] [rbp+37h]
  __int64 v18; // [rsp+90h] [rbp+3Fh]

  v7 = (_DWORD *)wil::details::static_lazy<CommonPeopleTelemetryLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_d2dfcefe90c696f2f984ba2092e12d6b_::_lambda_invoker_cdecl_)[1];
  if ( *v7 > 5u )
  {
    if ( tlgKeywordOn((__int64)v7, 0x400000000000LL) )
    {
      v9 = a4;
      v17 = &v9;
      v10 = a3;
      v15 = &v10;
      v11 = a2;
      v13 = &v11;
      v18 = 4LL;
      v16 = 4LL;
      v14 = 4LL;
      tlgWriteTransfer_EtwEventWriteTransfer(v8, (unsigned __int8 *)dword_1807595B8, 0LL, 0LL, 5u, &v12);
    }
  }
}
