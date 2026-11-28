/*
 * XREFs of ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x180098798
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180098700 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_a27433ebf3a4158068749ca98eba61b6_::operator() @ 0x1803D9700 (_lambda_a27433ebf3a4158068749ca98eba61b6_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeController::SetWindowManagement(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, bool))(**(_QWORD **)(a1 + 232) + 56LL))(
         *(_QWORD *)(a1 + 232),
         1LL,
         a2 == 1);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x286,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
