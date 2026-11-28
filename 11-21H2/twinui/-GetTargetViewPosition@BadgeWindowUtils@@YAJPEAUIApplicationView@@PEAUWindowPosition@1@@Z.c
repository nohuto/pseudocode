/*
 * XREFs of ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x18020BC98
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1802094E0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180209700 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x18020BC54 (-GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 */

__int64 __fastcall BadgeWindowUtils::GetTargetViewPosition(
        BadgeWindowUtils *this,
        struct IApplicationView *a2,
        struct BadgeWindowUtils::WindowPosition *a3)
{
  int v5; // edi
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rax
  enum DEVICE_SCALE_FACTOR v9; // edx
  int NearestSupportedScaleFactor; // eax
  __int128 v11; // xmm0
  BadgeWindowUtils *v12; // [rsp+20h] [rbp-28h] BYREF
  __int128 v13; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_DWORD *)a2 + 4) = 100;
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 3) = 0;
  v5 = (*(__int64 (__fastcall **)(BadgeWindowUtils *, BadgeWindowUtils **, struct BadgeWindowUtils::WindowPosition *))(*(_QWORD *)this + 232LL))(
         this,
         &v12,
         a3);
  if ( v5 < 0 )
  {
    v6 = 13LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = *(_QWORD *)this;
  v13 = 0LL;
  v5 = (*(__int64 (__fastcall **)(BadgeWindowUtils *, __int128 *))(v8 + 128))(this, &v13);
  if ( v5 < 0 )
  {
    v6 = 16LL;
    goto LABEL_3;
  }
  NearestSupportedScaleFactor = BadgeWindowUtils::GetNearestSupportedScaleFactor(
                                  (BadgeWindowUtils *)(unsigned int)v12,
                                  v9);
  v11 = v13;
  *((_DWORD *)a2 + 4) = NearestSupportedScaleFactor;
  result = 0LL;
  *(_OWORD *)a2 = v11;
  return result;
}
