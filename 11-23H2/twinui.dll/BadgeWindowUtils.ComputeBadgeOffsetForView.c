/*
 * XREFs of ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z
 * Callees:
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BadgeWindowUtils::ComputeBadgeOffsetForView(
        __int64 a1,
        __int64 a2,
        int *a3,
        int a4,
        int a5,
        int *a6)
{
  int v10; // ebx
  __int64 v11; // rdx
  int *v13; // rax
  int v14; // eax
  int v15; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+34h] [rbp-2Ch] BYREF
  __int128 v17; // [rsp+38h] [rbp-28h] BYREF
  __int128 v18; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v18 = 0LL;
  *a6 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 128LL))(a1, &v18);
  if ( v10 < 0 )
  {
    v11 = 34LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 392LL))(a1, &v15);
  if ( v10 < 0 )
  {
    v11 = 37LL;
    goto LABEL_3;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 232LL))(a1, &v16);
  if ( v10 < 0 )
  {
    v11 = 40LL;
    goto LABEL_3;
  }
  if ( a4 )
  {
    v13 = BadgeWindowUtils::MapExpandedRectToCollapsedRect((int *)&v17, v16, v15 != 0, a5, a2, a3);
  }
  else
  {
    v13 = (int *)&v17;
    v17 = *(_OWORD *)a3;
  }
  v17 = *(_OWORD *)v13;
  if ( v15 )
  {
    v14 = v17 - v18;
  }
  else
  {
    v14 = DWORD2(v18) - DWORD2(v17);
  }
  *a6 = v14;
  return 0LL;
}
