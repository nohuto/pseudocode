/*
 * XREFs of ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectionManager::_DisconnectDisplayIfNeeded(
        CProjectionManager *this,
        struct IProjectionContext *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  ProjectionManagerTelemetry *v6; // rax
  HWND v7; // rax
  DWORD WindowThreadProcessId; // ebx
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v13[2]; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v14; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 48LL))(a2);
  *(_QWORD *)v13 = v3;
  if ( ProjectionManagerTelemetry::IsEnabled(v4) )
  {
    v6 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v5,
                                         (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v6,
      L"CProjectionManager::_DisconnectDisplayIfNeeded DisconnectOnStop:%ls",
      v3);
  }
  if ( !v3 )
  {
    return 0LL;
  }
  v7 = (HWND)(*(__int64 (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)a2 + 64LL))(a2);
  WindowThreadProcessId = GetWindowThreadProcessId(v7, 0LL);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)v13);
  v10 = DisconnectDisplay((HSTRING)v9[1].Reserved.Reserved1, WindowThreadProcessId);
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1687LL,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
