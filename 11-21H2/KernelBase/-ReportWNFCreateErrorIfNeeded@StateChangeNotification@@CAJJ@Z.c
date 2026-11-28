/*
 * XREFs of ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z @ 0x1800CD572
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18011B3C4 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000F5F0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000F904 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::ReportWNFCreateErrorIfNeeded(NTSTATUS a1)
{
  signed int v1; // eax
  __int64 v2; // rcx
  signed int v3; // ebx
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  signed int v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  signed int *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v1 = RtlNtStatusToDosErrorNoTeb(a1);
  v3 = v1;
  if ( v1 > 0 )
    v3 = (unsigned __int16)v1 | 0x80070000;
  if ( v3 < 0 )
  {
    v4 = (_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                     v2,
                     _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
    if ( *v4 > 2u )
    {
      if ( tlgKeywordOn((__int64)v4, 0x400000000000LL) )
      {
        v15 = 0;
        v12 = 0;
        v13 = &v7;
        v14 = 4;
        v10 = &v8;
        v7 = v3;
        v8 = 0x1000000LL;
        v11 = 8;
        tlgWriteTransfer_EventWriteTransfer(v5, (unsigned __int8 *)dword_18030210E, 0LL, 0LL, 4u, &v9);
      }
    }
  }
  return (unsigned int)v3;
}
