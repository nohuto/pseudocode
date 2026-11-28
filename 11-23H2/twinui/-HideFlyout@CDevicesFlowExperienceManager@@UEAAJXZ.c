/*
 * XREFs of ?HideFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x18022BF30
 * Callers:
 *     ?Hide@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x18022BF10 (-Hide@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 *     ?OnIdleStateChanged@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x18022BFF0 (-OnIdleStateChanged@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041EB8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::HideFlyout(CDevicesFlowExperienceManager *this)
{
  _DWORD *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804AF5D4,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 8) + 8LL) + 24LL))(*((_QWORD *)this + 8) + 8LL);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDD,
    (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
