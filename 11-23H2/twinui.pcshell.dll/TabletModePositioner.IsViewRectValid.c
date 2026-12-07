/*
 * XREFs of ?IsViewRectValid@TabletModePositioner@@AEAA_NAEBUtagRECT@@0@Z
 * Callers:
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall TabletModePositioner::IsViewRectValid(
        TabletModePositioner *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  int v5; // ecx
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-28h]

  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 31) + 24LL))(*((_QWORD *)this + 31), v7);
  v5 = 8 * v8 / 100;
  return (int)abs32(a2->left - a3->left) <= v5
      && (int)abs32(a2->top - a3->top) <= v5
      && (int)abs32(a2->right - a3->right) <= v5
      && (int)abs32(a2->bottom - a3->bottom) <= v5;
}
