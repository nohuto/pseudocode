/*
 * XREFs of ?IsQuery@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z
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
__int64 __fastcall LibraryQueryFolder::IsQuery(LibraryQueryFolder *this, const struct _ITEMID_CHILD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0LL;
  v3 = wil::com_ptr_t<IPersistFolder3,wil::err_returncode_policy>::query_to<IDBFolderPriv>(
         (_QWORD *)this + 1,
         (__int64)&v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *))(*(_QWORD *)v6 + 88LL))(v6, a2);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      173LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v3);
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v6);
  return v4;
}
