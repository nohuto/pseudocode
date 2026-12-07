/*
 * XREFs of ?BindToDelegatePropertyStore@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAPEAUIPropertyStore@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$query_to@UIDBFolderPriv@@@?$com_ptr_t@UIPersistFolder3@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDBFolderPriv@@@Z
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::BindToDelegatePropertyStore(
        LibraryQueryFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct IPropertyStore **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0LL;
  v7 = wil::com_ptr_t<IPersistFolder3,wil::err_returncode_policy>::query_to<IDBFolderPriv>(
         (_QWORD *)this + 1,
         (__int64)&v10);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, struct IPropertyStore **))(*(_QWORD *)v10 + 64LL))(
           v10,
           a2,
           a3,
           a4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      152LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v7);
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v10);
  return v8;
}
