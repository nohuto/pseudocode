/*
 * XREFs of ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x180084C70
 * Callers:
 *     SubscribeStateChangeNotification @ 0x180084C30 (SubscribeStateChangeNotification.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180018474 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180018604 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::Subscribe(_QWORD *CallbackContext, void (*a2)(void *), void *a3)
{
  PVOID *v4; // rcx
  WNF_STATE_NAME v5; // rdx
  NTSTATUS v6; // eax
  signed int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  const char *v13; // [rsp+30h] [rbp-31h]
  __int64 v14; // [rsp+38h] [rbp-29h]
  unsigned int v15; // [rsp+48h] [rbp-19h] BYREF
  __int64 v16; // [rsp+50h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v18; // [rsp+78h] [rbp+17h]
  int v19; // [rsp+80h] [rbp+1Fh]
  int v20; // [rsp+84h] [rbp+23h]
  unsigned int *v21; // [rsp+88h] [rbp+27h]
  int v22; // [rsp+90h] [rbp+2Fh]
  int v23; // [rsp+94h] [rbp+33h]
  char *v24; // [rsp+98h] [rbp+37h]
  int v25; // [rsp+A0h] [rbp+3Fh]
  int v26; // [rsp+A4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v4 = (PVOID *)(CallbackContext + 3);
  if ( *v4 )
    return 2147942583LL;
  *CallbackContext = a2;
  v5 = (WNF_STATE_NAME)CallbackContext[2];
  CallbackContext[1] = a3;
  v6 = RtlSubscribeWnfStateChangeNotification(
         v4,
         v5,
         0,
         StateChangeNotification::WnfCallBack,
         CallbackContext,
         0LL,
         0,
         1u);
  v7 = RtlNtStatusToDosErrorNoTeb(v6);
  v9 = v7;
  if ( v7 > 0 )
    v9 = (unsigned __int16)v7 | 0x80070000;
  if ( (v9 & 0x80000000) == 0 )
    return 0LL;
  v11 = (_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                    v8,
                    (void (__cdecl *)())_lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
  if ( *v11 > 2u )
  {
    if ( tlgKeywordOn((__int64)v11, 0x400000000000LL) )
    {
      v26 = 0;
      v23 = 0;
      v20 = 0;
      v21 = &v15;
      v25 = 8;
      v18 = &v16;
      v19 = 8;
      v15 = v9;
      v16 = 0x1000000LL;
      v24 = (char *)(CallbackContext + 2);
      v22 = 4;
      tlgWriteTransfer_EventWriteTransfer(v12, (unsigned __int8 *)dword_18033D318, 0LL, 0LL, 5u, &v17);
    }
  }
  LODWORD(v14) = *((_DWORD *)CallbackContext + 5);
  LODWORD(v13) = *((_DWORD *)CallbackContext + 4);
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x109,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)v9,
    (unsigned __int64)"RtlSubscribeWnfStateChangeNotification %lu:%lu",
    v13,
    v14);
  return v9;
}
