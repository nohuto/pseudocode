/*
 * XREFs of ??$AssignedAccessType@K@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAX$$QEAK@Z @ 0x180042C14
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x18001D250 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 * Callees:
 *     ?get@?$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AXXZ@Z @ 0x180042CB0 (-get@-$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AX.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::AssignedAccessType<unsigned long>(
        __int64 a1,
        int *a2)
{
  __int64 result; // rax
  _DWORD *v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  int v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]

  result = wil::details::static_lazy<AssignedAccessTelemetry>::get(
             a1,
             _lambda_0690ba3dc5a693a519373734918931dd_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(result + 8);
  if ( *v5 > 5u )
  {
    v6 = *a2;
    v7 = *(_QWORD *)(a1 + 48);
    v12 = 0;
    v8 = v6;
    v10 = &v8;
    v11 = 4;
    return tlgWriteTransfer_EventWriteTransfer(
             (int)v5,
             (int)&dword_1804A5B9E,
             (int)v7 + 8,
             0,
             3u,
             (PEVENT_DATA_DESCRIPTOR)v9);
  }
  return result;
}
