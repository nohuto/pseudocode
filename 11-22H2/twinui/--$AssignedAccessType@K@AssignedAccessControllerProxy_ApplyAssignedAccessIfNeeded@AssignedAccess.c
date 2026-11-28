/*
 * XREFs of ??$AssignedAccessType@K@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAX$$QEAK@Z @ 0x18005DE44
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x18005D990 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AXXZ@Z @ 0x18005DEE0 (-get@-$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AX.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

int __fastcall AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::AssignedAccessType<unsigned long>(
        __int64 a1,
        int *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  int v9; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  v4 = wil::details::static_lazy<AssignedAccessTelemetry>::get(
         a1,
         _lambda_0690ba3dc5a693a519373734918931dd_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(v4 + 8);
  if ( *v5 > 5u )
  {
    v6 = *a2;
    v7 = *(_QWORD *)(a1 + 48);
    v13 = 0;
    v9 = v6;
    v11 = &v9;
    v12 = 4;
    LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                    (__int64)v5,
                    (unsigned __int8 *)dword_1804ADA86,
                    (const GUID *)(v7 + 8),
                    0LL,
                    3u,
                    (PEVENT_DATA_DESCRIPTOR)v10);
  }
  return v4;
}
