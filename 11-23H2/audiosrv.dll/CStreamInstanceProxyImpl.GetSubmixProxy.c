/*
 * XREFs of ?GetSubmixProxy@CStreamInstanceProxyImpl@@IEAAJPEAPEAUISubmixProxy@@@Z
 * Callers:
 *     ?GetSubmixProxy@CBridgeStreamInstanceProxy@@UEAAJPEAPEAUISubmixProxy@@@Z
 *     ?GetSubmixProxy@CStreamInstanceProxy@@UEAAJPEAPEAUISubmixProxy@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CStreamInstanceProxyImpl::GetSubmixProxy(CStreamInstanceProxyImpl *this, struct ISubmixProxy **a2)
{
  struct ISubmixProxy *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct ISubmixProxy *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    *a2 = v2;
    (*(void (__fastcall **)(struct ISubmixProxy *))(*(_QWORD *)v2 + 8LL))(v2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3909LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
