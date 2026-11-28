/*
 * XREFs of ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1802094E0
 * Callers:
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180209700 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18020B72C (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x180206EA4 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x180209BFC (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x18020BC98 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

__int64 __fastcall BadgeWindowController::ComputeCollapsedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  __int128 v5; // xmm0
  int TargetViewPosition; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  __int64 *v10; // rcx
  int v11; // ebx
  __int64 v12; // rax
  int v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // r8d
  int v17; // ecx
  __int128 v18; // xmm0
  int v19; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v20[3]; // [rsp+34h] [rbp-55h] BYREF
  __int128 v21; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v22[6]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v23; // [rsp+80h] [rbp-9h] BYREF
  __int128 v24; // [rsp+90h] [rbp+7h] BYREF
  unsigned int v25[4]; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *(_QWORD *)v25 = 0LL;
  *(_OWORD *)a3 = 0LL;
  v25[2] = 0;
  v25[3] = 100;
  v5 = *(_OWORD *)v25;
  v25[0] = 100;
  *((_OWORD *)a3 + 1) = v5;
  v24 = 0LL;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v24, a3);
  if ( TargetViewPosition < 0 )
  {
    v8 = 190LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return (unsigned int)TargetViewPosition;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3), v22);
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v22, v25[0]);
  v10 = (__int64 *)*((_QWORD *)this + 7);
  v11 = v22[0];
  v19 = 0;
  v12 = *v10;
  *(_QWORD *)&v21 = v22[0];
  v23 = v24;
  v13 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, __int128 *, int *))(v12 + 32))(
          v10,
          a2,
          &v24,
          &v19);
  if ( v13 >= 0 )
  {
    v14 = v19;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x342,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v13);
    v14 = (signed int)(136 * v25[0]) / 100;
    v19 = v14;
  }
  v15 = (unsigned int)(DWORD1(v21) + DWORD1(v23));
  DWORD2(v23) = DWORD2(v24) - v14;
  HIDWORD(v23) = DWORD1(v21) + DWORD1(v23);
  LODWORD(v23) = DWORD2(v24) - v14 - v11;
  v21 = v23;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(v15, a2, &v21, &v23);
  if ( TargetViewPosition < 0 )
  {
    v8 = 210LL;
    goto LABEL_3;
  }
  TargetViewPosition = (*(__int64 (__fastcall **)(struct IApplicationView *, _DWORD *))(*(_QWORD *)a2 + 392LL))(a2, v20);
  if ( TargetViewPosition < 0 )
  {
    v8 = 214LL;
    goto LABEL_3;
  }
  v16 = v20[0];
  if ( v20[0] )
  {
    v17 = DWORD2(v24) + v24 - v23;
    LODWORD(v23) = DWORD2(v24) + v24 - DWORD2(v23);
    DWORD2(v23) = v17;
  }
  v18 = v23;
  *((_DWORD *)a3 + 7) = v25[0];
  *((_BYTE *)a3 + 24) = v16 != 0;
  result = 0LL;
  *(_OWORD *)a3 = v18;
  *((_DWORD *)a3 + 4) = 0;
  return result;
}
