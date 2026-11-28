/*
 * XREFs of ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x180215630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x180213870 (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___ @ 0x180213B68 (DragViewEventSource--_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___.c)
 *     wil::details::lambda_call__lambda_e6cb275440c59565c9c3777978997897___::_lambda_call__lambda_e6cb275440c59565c9c3777978997897___ @ 0x1802143F4 (wil--details--lambda_call__lambda_e6cb275440c59565c9c3777978997897___--_lambda_call__lambda_e6cb.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x180215C04 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x180216094 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::DragOver(
        DragViewEventSource *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  RTL_SRWLOCK *v4; // rsi
  DragViewEventSource *v5; // rcx
  int OperationId; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v10; // [rsp+20h] [rbp-60h] BYREF
  struct IDragDropArgsPriv *v11; // [rsp+28h] [rbp-58h] BYREF
  __int128 v12; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  char v16; // [rsp+60h] [rbp-20h]
  struct _GUID v17; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v11 = a2;
  *a3 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this - 8);
  if ( (unsigned int)DragViewEventSource::GetOperationType((char *)this - 8) )
  {
    v10 = 0;
    *(_QWORD *)&v12 = &v11;
    *((_QWORD *)&v12 + 1) = &v10;
    v15 = v12;
    v16 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v5, v11, &v17);
    v7 = OperationId;
    if ( OperationId < 0 )
    {
      v8 = 472LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
      wil::details::lambda_call__lambda_e6cb275440c59565c9c3777978997897___::_lambda_call__lambda_e6cb275440c59565c9c3777978997897___((_QWORD **)&v15);
      return v7;
    }
    OperationId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
                    v11,
                    v14,
                    v13);
    v7 = OperationId;
    if ( OperationId < 0 )
    {
      v8 = 477LL;
      goto LABEL_10;
    }
    *(_QWORD *)&v12 = &v17;
    *((_QWORD *)&v12 + 1) = v14;
    OperationId = DragViewEventSource::_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___(v4, (__int64)&v12);
    v7 = OperationId;
    if ( OperationId < 0 )
    {
      v8 = 483LL;
      goto LABEL_10;
    }
    OperationId = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(a3);
    v7 = OperationId;
    if ( OperationId < 0 )
    {
      v8 = 486LL;
      goto LABEL_10;
    }
    v10 = 2;
    (*(void (__fastcall **)(struct IDragDropArgsPriv *))(*(_QWORD *)v11 + 48LL))(v11);
  }
  return 0LL;
}
