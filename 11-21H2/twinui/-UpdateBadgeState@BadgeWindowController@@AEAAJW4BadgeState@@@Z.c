/*
 * XREFs of ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18020B72C
 * Callers:
 *     _lambda_4c144d0472278951df3f38dffae13bc2_::operator() @ 0x180208F40 (_lambda_4c144d0472278951df3f38dffae13bc2_--operator().c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x18020A550 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x18020B654 (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1802094E0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180209700 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 */

__int64 __fastcall BadgeWindowController::UpdateBadgeState(__int64 a1, int a2)
{
  bool v2; // zf
  struct IApplicationView *v3; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  int v8[4]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+34h] [rbp-24h]
  char v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+3Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0;
  v10 = 0;
  v2 = a2 == 1;
  v11 = 0;
  v3 = *(struct IApplicationView **)(a1 + 32);
  *(_OWORD *)v8 = 0LL;
  v12 = 100;
  if ( v2 )
  {
    v5 = BadgeWindowController::ComputeExpandedBadgePositionForView(
           (BadgeWindowController *)a1,
           v3,
           (struct BadgePosition *)v8);
    if ( v5 < 0 )
    {
      v6 = 769LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  else
  {
    v5 = BadgeWindowController::ComputeCollapsedBadgePositionForView(
           (BadgeWindowController *)a1,
           v3,
           (struct BadgePosition *)v8);
    if ( v5 < 0 )
    {
      v6 = 773LL;
      goto LABEL_4;
    }
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 24) + 96LL))(*(_QWORD *)(a1 + 24), v8);
  if ( v5 < 0 )
  {
    v6 = 775LL;
    goto LABEL_4;
  }
  return 0LL;
}
