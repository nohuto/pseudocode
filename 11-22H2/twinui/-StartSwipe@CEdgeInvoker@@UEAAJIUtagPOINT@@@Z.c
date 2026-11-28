/*
 * XREFs of ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1803FD4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x1803FD604 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 */

__int64 __fastcall CEdgeInvoker::StartSwipe(CEdgeInvoker *this, __int64 a2, struct tagPOINT a3)
{
  __int64 *v3; // rsi
  int updated; // eax
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (__int64 *)((char *)this - 40);
  updated = CEdgeInvoker::_UpdateMonitorState((CEdgeInvoker *)((char *)this - 40));
  v8 = updated;
  if ( updated >= 0 )
  {
    v10 = *v3;
    *((_BYTE *)this + 41) = 1;
    LOBYTE(v7) = 1;
    (*(void (__fastcall **)(__int64 *, __int64, struct tagPOINT, __int64))(v10 + 56))(v3, v7, a3, 4LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      (const char *)(unsigned int)updated);
    return v8;
  }
}
