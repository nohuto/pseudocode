/*
 * XREFs of ?GetQueryStore@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4PROPERTY_GET_TYPE@@PEAUIPropertyKeyStore@@PEAUIScope@@AEBU_GUID@@PEAPEAX@Z @ 0x180106F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??$query_to@UIDBFolderPriv@@@?$com_ptr_t@UIPersistFolder3@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDBFolderPriv@@@Z @ 0x1801004E0 (--$query_to@UIDBFolderPriv@@@-$com_ptr_t@UIPersistFolder3@@Uerr_returncode_policy@wil@@@wil@@QEB.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::GetQueryStore(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v13 = 0LL;
  v10 = wil::com_ptr_t<IPersistFolder3,wil::err_returncode_policy>::query_to<IDBFolderPriv>(
          (_QWORD *)(a1 + 8),
          (__int64)&v13);
  v11 = v10;
  if ( v10 >= 0 )
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)v13 + 72LL))(
            v13,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (int)"shell\\shell32\\libraryqueryfolder.h",
      (const char *)(unsigned int)v10);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v13);
  return v11;
}
