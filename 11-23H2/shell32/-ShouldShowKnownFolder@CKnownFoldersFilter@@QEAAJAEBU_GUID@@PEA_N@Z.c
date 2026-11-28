/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x18038E904
 * Callers:
 *     SHILAliasTranslate @ 0x1800B2380 (SHILAliasTranslate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x1801B4AFC (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18038EA28 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKnownFoldersFilter::ShouldShowKnownFolder(CKnownFoldersFilter *this, GUID *rguid1, bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, GUID *, struct IKnownFolder **); // rbx
  int ShouldShowKnownFolder; // eax
  __int64 v12; // rdx
  struct IKnownFolder *v13; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( !IsEqualGUID(rguid1, &GUID_NULL) )
  {
    v13 = 0LL;
    v9 = *(_QWORD *)this;
    v10 = *(__int64 (__fastcall **)(__int64, GUID *, struct IKnownFolder **))(**(_QWORD **)this + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    ShouldShowKnownFolder = v10(v9, rguid1, &v13);
    v7 = ShouldShowKnownFolder;
    if ( ShouldShowKnownFolder < 0 )
    {
      v12 = 53LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
        (const char *)(unsigned int)ShouldShowKnownFolder);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
      return v7;
    }
    ShouldShowKnownFolder = CKnownFoldersFilter::ShouldShowKnownFolder(this, v13, a3);
    v7 = ShouldShowKnownFolder;
    if ( ShouldShowKnownFolder < 0 )
    {
      v12 = 54LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  }
  return 0LL;
}
