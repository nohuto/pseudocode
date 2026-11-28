/*
 * XREFs of ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x1802277E4
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x180224400 (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x180225B90 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x180225EC0 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x180227BB0 (-MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA-AUCRect@Geometry@@I_NW4BadgeExpansionType@@.c)
 */

__int64 __fastcall BadgeWindowUtils::ComputeBadgeOffsetForView(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        int a4,
        unsigned int a5,
        int *a6)
{
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v13; // r8
  __int128 *v14; // rax
  int v15; // eax
  int v16; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-2Ch] BYREF
  __int128 v18; // [rsp+38h] [rbp-28h] BYREF
  __int128 v19; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v19 = 0LL;
  *a6 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 128LL))(a1, &v19);
  if ( v10 < 0 )
  {
    v11 = 34LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 392LL))(a1, &v16);
  if ( v10 < 0 )
  {
    v11 = 37LL;
    goto LABEL_3;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 232LL))(a1, &v17);
  if ( v10 < 0 )
  {
    v11 = 40LL;
    goto LABEL_3;
  }
  if ( a4 )
  {
    LOBYTE(v13) = v16 != 0;
    v14 = (__int128 *)BadgeWindowUtils::MapExpandedRectToCollapsedRect(&v18, v17, v13, a5, a2, a3);
  }
  else
  {
    v14 = &v18;
    v18 = *a3;
  }
  v18 = *v14;
  if ( v16 )
    v15 = v18 - v19;
  else
    v15 = DWORD2(v19) - DWORD2(v18);
  *a6 = v15;
  return 0LL;
}
