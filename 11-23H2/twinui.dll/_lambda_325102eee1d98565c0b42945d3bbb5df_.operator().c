/*
 * XREFs of _lambda_325102eee1d98565c0b42945d3bbb5df_::operator()
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_325102eee1d98565c0b42945d3bbb5df___
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_26295a631c49228b82223aeb670b9283_::operator()
 */

void __fastcall lambda_325102eee1d98565c0b42945d3bbb5df_::operator()(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  RECT rcSrc1; // [rsp+28h] [rbp-28h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v7);
  if ( v4 >= 0 )
  {
    if ( v7 == **(_QWORD **)a1 )
    {
LABEL_11:
      lambda_26295a631c49228b82223aeb670b9283_::operator()(*(_QWORD *)(a1 + 8), a2);
      return;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      443LL,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = *(_QWORD *)a2;
  rcSrc1 = 0LL;
  rcDst = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, RECT *))(v5 + 72))(a2, &rcSrc1);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      451LL,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v6);
    return;
  }
  if ( IntersectRect(&rcDst, &rcSrc1, *(const RECT **)(a1 + 16))
    && rcDst.left == rcSrc1.left
    && rcDst.top == rcSrc1.top
    && rcDst.right == rcSrc1.right
    && rcDst.bottom == rcSrc1.bottom )
  {
    goto LABEL_11;
  }
}
