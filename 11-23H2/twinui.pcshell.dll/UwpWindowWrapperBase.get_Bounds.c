/*
 * XREFs of ?get_Bounds@UwpWindowWrapperBase@@UEAAJPEAUViewBounds@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall UwpWindowWrapperBase::get_Bounds(
        UwpWindowWrapperBase *this,
        struct Windows::Internal::Shell::ViewManagerInterop::ViewBounds *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    607LL,
    (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
