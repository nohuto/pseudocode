/*
 * XREFs of ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1802154E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29___ @ 0x180213DA0 (DragViewEventSource--_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29___.c)
 *     wil::details::lambda_call__lambda_e6cb275440c59565c9c3777978997897___::_lambda_call__lambda_e6cb275440c59565c9c3777978997897___ @ 0x1802143F4 (wil--details--lambda_call__lambda_e6cb275440c59565c9c3777978997897___--_lambda_call__lambda_e6cb.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x180215C04 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x180216094 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::DragLeave(DragViewEventSource *this, struct IDragDropArgsPriv *a2)
{
  RTL_SRWLOCK *v2; // rdi
  DragViewEventSource *v3; // rcx
  int OperationId; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v8; // [rsp+20h] [rbp-60h] BYREF
  struct IDragDropArgsPriv *v9; // [rsp+28h] [rbp-58h] BYREF
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v13; // [rsp+50h] [rbp-30h] BYREF
  char v14; // [rsp+60h] [rbp-20h]
  struct _GUID v15; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v9 = a2;
  v2 = (RTL_SRWLOCK *)((char *)this - 8);
  if ( (unsigned int)DragViewEventSource::GetOperationType((char *)this - 8) )
  {
    v8 = 0;
    *(_QWORD *)&v10 = &v9;
    *((_QWORD *)&v10 + 1) = &v8;
    v13 = v10;
    v14 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v3, v9, &v15);
    v5 = OperationId;
    if ( OperationId < 0 )
    {
      v6 = 509LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
      wil::details::lambda_call__lambda_e6cb275440c59565c9c3777978997897___::_lambda_call__lambda_e6cb275440c59565c9c3777978997897___((_QWORD **)&v13);
      return v5;
    }
    OperationId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v9 + 24LL))(
                    v9,
                    v12,
                    v11);
    v5 = OperationId;
    if ( OperationId < 0 )
    {
      v6 = 514LL;
      goto LABEL_8;
    }
    *(_QWORD *)&v10 = &v15;
    *((_QWORD *)&v10 + 1) = v12;
    OperationId = DragViewEventSource::_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29___(v2, (__int64)&v10);
    v5 = OperationId;
    if ( OperationId < 0 )
    {
      v6 = 520LL;
      goto LABEL_8;
    }
    (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, v8);
  }
  return 0LL;
}
