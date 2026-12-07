/*
 * XREFs of ?IsItemRealized@LibraryQueryFolder@@UEAAJPEAUIChildId@@PEAH@Z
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
__int64 __fastcall LibraryQueryFolder::IsItemRealized(LibraryQueryFolder *this, struct IChildId *a2, int *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0LL;
  v5 = wil::com_ptr_t<IPersistFolder3,wil::err_returncode_policy>::query_to<IDBFolderPriv>(
         (_QWORD *)this + 1,
         (__int64)&v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, struct IChildId *, int *))(*(_QWORD *)v8 + 32LL))(v8, a2, a3);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      123LL,
      (__int64)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v5);
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v8);
  return v6;
}
