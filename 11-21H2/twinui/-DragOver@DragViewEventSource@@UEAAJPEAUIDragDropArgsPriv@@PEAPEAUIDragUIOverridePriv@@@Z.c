/*
 * XREFs of ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F9DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F80C0 (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___ @ 0x1801F8394 (DragViewEventSource--_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801FA394 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801FA834 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::DragOver(
        DragViewEventSource *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  RTL_SRWLOCK *v4; // rsi
  __int64 result; // rax
  DragViewEventSource *v6; // rcx
  int OperationId; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-60h] BYREF
  struct IDragDropArgsPriv *v12; // [rsp+28h] [rbp-58h] BYREF
  __int128 v13; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v16; // [rsp+50h] [rbp-30h]
  char v17; // [rsp+60h] [rbp-20h]
  struct _GUID v18; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v12 = a2;
  *a3 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this - 8);
  result = DragViewEventSource::GetOperationType((char *)this - 8);
  if ( (_DWORD)result )
  {
    v11 = 0;
    *(_QWORD *)&v13 = &v12;
    *((_QWORD *)&v13 + 1) = &v11;
    v16 = v13;
    v17 = 1;
    OperationId = DragViewEventSource::_GetOperationId(v6, v12, &v18);
    v8 = OperationId;
    if ( OperationId >= 0 )
    {
      OperationId = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v12 + 24LL))(
                      v12,
                      v15,
                      v14);
      v8 = OperationId;
      if ( OperationId >= 0 )
      {
        *(_QWORD *)&v13 = &v18;
        *((_QWORD *)&v13 + 1) = v15;
        OperationId = DragViewEventSource::_CallHandler__lambda_20fdc397a1b4afe83fb17907de0f24f3___(v4, (__int64)&v13);
        v8 = OperationId;
        if ( OperationId >= 0 )
        {
          OperationId = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(a3);
          v8 = OperationId;
          if ( OperationId >= 0 )
          {
            v10 = 2LL;
            v11 = 2;
            v8 = 0;
            goto LABEL_12;
          }
          v9 = 486LL;
        }
        else
        {
          v9 = 483LL;
        }
      }
      else
      {
        v9 = 477LL;
      }
    }
    else
    {
      v9 = 472LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)OperationId);
    v10 = v11;
LABEL_12:
    (*(void (__fastcall **)(struct IDragDropArgsPriv *, __int64))(*(_QWORD *)v12 + 48LL))(v12, v10);
    return v8;
  }
  return result;
}
