/*
 * XREFs of ?DelegateBindToParent@LibraryQueryFolder@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x180100D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??$query_to@UIDBFolderPriv@@@?$com_ptr_t@UIPersistFolder3@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDBFolderPriv@@@Z @ 0x1801004E0 (--$query_to@UIDBFolderPriv@@@-$com_ptr_t@UIPersistFolder3@@Uerr_returncode_policy@wil@@@wil@@QEB.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LibraryQueryFolder::DelegateBindToParent(
        LibraryQueryFolder *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4,
        struct IShellItem **a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0LL;
  v8 = wil::com_ptr_t<IPersistFolder3,wil::err_returncode_policy>::query_to<IDBFolderPriv>(
         (_QWORD *)this + 1,
         (__int64)&v11);
  v9 = v8;
  if ( v8 >= 0 )
    v9 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, const struct _GUID *, void **, struct IShellItem **))(*(_QWORD *)v11 + 24LL))(
           v11,
           a2,
           a3,
           a4,
           a5);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (int)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v8);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v11);
  return v9;
}
