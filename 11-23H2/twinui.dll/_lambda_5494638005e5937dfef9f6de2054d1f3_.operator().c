/*
 * XREFs of _lambda_5494638005e5937dfef9f6de2054d1f3_::operator()
 * Callers:
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z
 *     wil::details::lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___::_lambda_call__lambda_5494638005e5937dfef9f6de2054d1f3___
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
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
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      556LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)a1[2]->Ptr + 48LL))(a1[2]->Ptr, LODWORD(a1[3]->Ptr));
}
