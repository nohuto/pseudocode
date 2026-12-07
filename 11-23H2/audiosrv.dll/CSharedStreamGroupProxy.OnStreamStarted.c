/*
 * XREFs of ?OnStreamStarted@CSharedStreamGroupProxy@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAuxiliaryStreamState@CSharedStreamGroupProxy@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSharedStreamGroupProxy::OnStreamStarted(CSharedStreamGroupProxy *this, struct IStreamInstance *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, struct IStreamInstance *))(**((_QWORD **)this + 10) + 80LL))(
         *((_QWORD *)this + 10),
         a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ++*((_DWORD *)this + 89);
    CSharedStreamGroupProxy::UpdateAuxiliaryStreamState((CSharedStreamGroupProxy *)((char *)this - 8));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1517LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
