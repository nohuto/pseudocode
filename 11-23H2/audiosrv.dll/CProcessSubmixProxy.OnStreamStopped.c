/*
 * XREFs of ?OnStreamStopped@CProcessSubmixProxy@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateActiveStreamCount@CProcessSubmixProxy@@IEAAXH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProcessSubmixProxy::OnStreamStopped(CProcessSubmixProxy *this, struct IStreamInstance *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, struct IStreamInstance *))(**((_QWORD **)this + 5) + 88LL))(
         *((_QWORD *)this + 5),
         a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3755LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    CProcessSubmixProxy::UpdateActiveStreamCount((__int64)this - 8, -1);
    return 0LL;
  }
}
