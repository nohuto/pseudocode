/*
 * XREFs of _lambda_01dd83c14a1e8a5e161fa235326baf2e_::operator() @ 0x1802149D8
 * Callers:
 *     _lambda_b836113d50b11ea722eed57be8ee6680_::operator() @ 0x180214D14 (_lambda_b836113d50b11ea722eed57be8ee6680_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_d0e8b672685936aa3397352930adad0b___ @ 0x1802144A8 (DragViewEventSource--_CallHandler__lambda_d0e8b672685936aa3397352930adad0b___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_01dd83c14a1e8a5e161fa235326baf2e_::operator()(RTL_SRWLOCK ***a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK **v3; // r8
  RTL_SRWLOCK **v4; // rdx
  RTL_SRWLOCK *v5; // rbx
  int v6; // eax
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp+8h] BYREF

  v2 = **a1;
  v3 = a1[3];
  v4 = a1[2];
  v7[0] = a1[1];
  v7[1] = v4;
  v7[2] = v3;
  DragViewEventSource::_CallHandler__lambda_d0e8b672685936aa3397352930adad0b___(v2, (__int64)v7);
  v5 = **a1 + 11;
  AcquireSRWLockExclusive(v5);
  v9 = v5;
  v6 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **, __int64, __int64))(*(_QWORD *)(**a1)[8].Ptr + 40LL))(
         (**a1)[8].Ptr,
         a1[1],
         2LL,
         2LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2EB,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
}
