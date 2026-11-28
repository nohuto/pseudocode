/*
 * XREFs of _lambda_0568d022e7d68540d2c6b2a4e91135e0_::operator() @ 0x180214AA0
 * Callers:
 *     _lambda_d48d6a1f026edfd6c9d561afab7a96a1_::operator() @ 0x180214F80 (_lambda_d48d6a1f026edfd6c9d561afab7a96a1_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_472fd3cd6210a30bd7018c1148c61e7f___ @ 0x180214190 (DragViewEventSource--_CallHandler__lambda_472fd3cd6210a30bd7018c1148c61e7f___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_0568d022e7d68540d2c6b2a4e91135e0_::operator()(RTL_SRWLOCK ***a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK **v3; // rdx
  RTL_SRWLOCK *v4; // rbx
  int v5; // eax
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = **a1;
  v3 = a1[2];
  v6[0] = a1[1];
  v6[1] = v3;
  DragViewEventSource::_CallHandler__lambda_472fd3cd6210a30bd7018c1148c61e7f___(v2, (__int64)v6);
  v4 = **a1 + 11;
  AcquireSRWLockExclusive(v4);
  v8 = v4;
  v5 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **, __int64, __int64))(*(_QWORD *)(**a1)[8].Ptr + 40LL))(
         (**a1)[8].Ptr,
         a1[1],
         2LL,
         2LL);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C2,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
}
