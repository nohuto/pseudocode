/*
 * XREFs of _lambda_dca200d5c2344c5574b877877a4db59a_::operator() @ 0x180071C48
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___ @ 0x180071A30 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___.c)
 * Callees:
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x180071CF0 (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

_OWORD *__fastcall lambda_dca200d5c2344c5574b877877a4db59a_::operator()(_QWORD **a1, __int64 a2)
{
  int v3; // eax
  _QWORD *v4; // rbx
  bool v5; // al
  __int64 v6; // rcx
  _OWORD *result; // rax
  unsigned __int64 v8; // rdi
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v9);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x102,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v3,
      v9);
  v4 = *a1;
  v5 = (unsigned __int64)&v9 < v4[1] && *v4 <= (unsigned __int64)&v9;
  v6 = v4[2];
  if ( v5 )
  {
    v8 = (unsigned __int64)&v9 - *v4;
    if ( v4[1] == v6 )
      std::vector<tagRECT>::_Reserve(v4);
    result = (_OWORD *)*v4;
    *(_OWORD *)v4[1] = *(_OWORD *)((v8 & 0xFFFFFFFFFFFFFFF0uLL) + *v4);
  }
  else
  {
    if ( v4[1] == v6 )
      std::vector<tagRECT>::_Reserve(v4);
    result = (_OWORD *)v4[1];
    *result = v9;
  }
  v4[1] += 16LL;
  return result;
}
