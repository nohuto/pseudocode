/*
 * XREFs of _lambda_5494638005e5937dfef9f6de2054d1f3_::operator() @ 0x1802145F0
 * Callers:
 *     wil::details::lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___::_lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___ @ 0x180214438 (wil--details--lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___--_lambda_call__lambda_5494.c)
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1802157B4 (-DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_5494638005e5937dfef9f6de2054d1f3_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1 + 11;
  AcquireSRWLockExclusive(v2);
  v6 = v2;
  v3 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *, __int64, __int64))(*(_QWORD *)(*a1)[8].Ptr + 40LL))(
         (*a1)[8].Ptr,
         a1[1],
         1LL,
         1LL);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22C,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)a1[2]->Ptr + 48LL))(a1[2]->Ptr, LODWORD(a1[3]->Ptr));
}
