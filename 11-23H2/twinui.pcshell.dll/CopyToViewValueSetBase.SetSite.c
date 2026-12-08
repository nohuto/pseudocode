/*
 * XREFs of ?SetSite@CopyToViewValueSetBase@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CopyToViewValueSetBase::SetSite(CopyToViewValueSetBase *this, struct IUnknown *a2)
{
  IAgileReference **v2; // rbx
  HRESULT AgileReference; // eax
  unsigned __int32 v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (IAgileReference **)((char *)this + 64);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((RTL_SRWLOCK *)this + 8);
  if ( a2 )
  {
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_00000000_0000_0000_c000_000000000046, a2, v2);
    v5 = AgileReference;
    if ( AgileReference < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1767LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
        (const char *)(unsigned int)AgileReference);
    }
  }
  else
  {
    *v2 = 0LL;
    return 0;
  }
  return v5;
}
