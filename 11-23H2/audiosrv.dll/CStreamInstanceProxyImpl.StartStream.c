/*
 * XREFs of ?StartStream@CStreamInstanceProxyImpl@@IEAAJXZ
 * Callers:
 *     ?StartStream@CBridgeStreamInstanceProxy@@UEAAJXZ
 *     ?StartStream@CStreamInstanceProxy@@UEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CStreamInstanceProxyImpl::StartStream(CStreamInstanceProxyImpl *this)
{
  int v2; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
  if ( v2 < 0 )
  {
    v4 = 3883LL;
  }
  else
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 112LL))(
           *((_QWORD *)this + 3),
           *((_QWORD *)this + 2));
    if ( v2 >= 0 )
    {
      return 0LL;
    }
    v4 = 3884LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
