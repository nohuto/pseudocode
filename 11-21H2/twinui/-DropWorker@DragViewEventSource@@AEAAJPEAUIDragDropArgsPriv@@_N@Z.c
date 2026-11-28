/*
 * XREFs of ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801F9F54
 * Callers:
 *     ?Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801F9640 (-Cancel@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801F9F40 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___ @ 0x1801F8684 (DragViewEventSource--_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___.c)
 *     _lambda_5494638005e5937dfef9f6de2054d1f3_::operator() @ 0x1801F8E04 (_lambda_5494638005e5937dfef9f6de2054d1f3_--operator().c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801FA394 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x1801FA834 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::DropWorker(RTL_SRWLOCK *this, struct IDragDropArgsPriv *a2, char a3)
{
  __int64 result; // rax
  DragViewEventSource *v5; // rcx
  int OperationId; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-39h] BYREF
  struct IDragDropArgsPriv *v11; // [rsp+28h] [rbp-31h] BYREF
  __int128 v12; // [rsp+30h] [rbp-29h] BYREF
  __int128 v13; // [rsp+40h] [rbp-19h]
  _BYTE v14[8]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v15[8]; // [rsp+58h] [rbp-1h] BYREF
  _OWORD v16[2]; // [rsp+60h] [rbp+7h] BYREF
  char v17; // [rsp+80h] [rbp+27h]
  struct _GUID v18; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  char v20; // [rsp+D0h] [rbp+77h] BYREF

  v20 = a3;
  v11 = a2;
  result = DragViewEventSource::GetOperationType(this);
  if ( (_DWORD)result )
  {
    OperationId = DragViewEventSource::_GetOperationId(v5, v11, &v18);
    v7 = OperationId;
    if ( OperationId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x221,
        (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)OperationId);
      return v7;
    }
    v10 = 0;
    *(_QWORD *)&v12 = this;
    *((_QWORD *)&v12 + 1) = &v18;
    *(_QWORD *)&v13 = &v11;
    *((_QWORD *)&v13 + 1) = &v10;
    v16[0] = v12;
    v16[1] = v13;
    v17 = 1;
    v8 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, _BYTE *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
           v11,
           v15,
           v14);
    v7 = v8;
    if ( v8 >= 0 )
    {
      *(_QWORD *)&v12 = &v20;
      *((_QWORD *)&v12 + 1) = &v18;
      *(_QWORD *)&v13 = v15;
      v8 = DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___(this, (__int64)&v12);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v10 = 2;
        v7 = 0;
        goto LABEL_10;
      }
      v9 = 579LL;
    }
    else
    {
      v9 = 565LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v8);
LABEL_10:
    v17 = 0;
    lambda_5494638005e5937dfef9f6de2054d1f3_::operator()((RTL_SRWLOCK **)v16);
    return v7;
  }
  return result;
}
