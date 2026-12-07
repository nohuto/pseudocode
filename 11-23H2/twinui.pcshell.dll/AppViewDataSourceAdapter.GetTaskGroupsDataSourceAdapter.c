/*
 * XREFs of ?GetTaskGroupsDataSourceAdapter@AppViewDataSourceAdapter@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?copy_to_abi@winrt@@YAXAEBUIUnknown@Foundation@Windows@1@AEAPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppViewDataSourceAdapter::GetTaskGroupsDataSourceAdapter(
        AppViewDataSourceAdapter *this,
        const struct _GUID *a2,
        void **a3)
{
  IUnknownVtbl **v5; // rsi
  void **v6; // r8
  int v7; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown v11; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v11.lpVtbl = 0LL;
  v5 = (IUnknownVtbl **)((char *)this + 72);
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 9, &v11) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      216LL,
      (__int64)"pcshell\\twinui\\appviewdatasource\\lib\\appviewdatasourceadapter.cpp",
      (const char *)0x80004005LL,
      v9);
  }
  v11.lpVtbl = 0LL;
  winrt::copy_to_abi(v5, &v11, v6);
  v7 = (*(__int64 (__fastcall **)(IUnknownVtbl *, const struct _GUID *, void **))v11.lpVtbl->QueryInterface)(
         v11.lpVtbl,
         a2,
         a3);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1310LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
      (const char *)(unsigned int)v7,
      v9);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  return 0LL;
}
