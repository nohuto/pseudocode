/*
 * XREFs of ?GetStreamInstance@CStreamInstanceProxyImpl@@IEAAJPEAPEAUIStreamInstance@@@Z
 * Callers:
 *     ?GetStreamInstance@CBridgeStreamInstanceProxy@@UEAAJPEAPEAUIStreamInstance@@@Z
 *     ?GetStreamInstance@CStreamInstanceProxy@@UEAAJPEAPEAUIStreamInstance@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CStreamInstanceProxyImpl::GetStreamInstance(
        CStreamInstanceProxyImpl *this,
        struct IStreamInstance **a2)
{
  struct IStreamInstance *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct IStreamInstance *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    *a2 = v2;
    (*(void (__fastcall **)(struct IStreamInstance *))(*(_QWORD *)v2 + 8LL))(v2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3902LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
