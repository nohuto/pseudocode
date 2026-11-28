/*
 * XREFs of ?GetLocationsFromLibrary@@YA?AV?$com_ptr_t@UIObjectCollection@@Uerr_exception_policy@wil@@@wil@@AEBU_GUID@@@Z @ 0x180281A3C
 * Callers:
 *     ?LibraryScopeHasNoSources@@YA_NAEBU_GUID@@@Z @ 0x180107268 (-LibraryScopeHasNoSources@@YA_NAEBU_GUID@@@Z.c)
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180283F24 (-LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@A.c)
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180284B1C (-ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V-$tip_test@U_tip_IndexerUpToDateFor.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHLoadLibraryFromKnownFolder @ 0x1802887F0 (SHLoadLibraryFromKnownFolder.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall GetLocationsFromLibrary(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  int v9; // [rsp+20h] [rbp-38h]
  _QWORD *v10; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v10 = 0LL;
  v4 = SHLoadLibraryFromKnownFolder(a2, a2, a3, &v10);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2C,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v4,
      v9);
  *a1 = 0LL;
  v5 = v10;
  v6 = *v10;
  *a1 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, GUID *, _QWORD *))(v6 + 56))(
         v5,
         3LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         a1);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x30,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v7,
      v9);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  return a1;
}
