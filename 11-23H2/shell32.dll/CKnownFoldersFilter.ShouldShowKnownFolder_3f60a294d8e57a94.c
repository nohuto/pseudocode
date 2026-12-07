/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z
 * Callers:
 *     SHILAliasTranslate
 * Callees:
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKnownFoldersFilter::ShouldShowKnownFolder(CKnownFoldersFilter *this, struct _GUID *a2, bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, struct _GUID *, struct IKnownFolder **); // rbx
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
      48LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( !IsEqualGUID(a2, &GUID_NULL) )
  {
    v13 = 0LL;
    v9 = *(_QWORD *)this;
    v10 = *(__int64 (__fastcall **)(__int64, struct _GUID *, struct IKnownFolder **))(**(_QWORD **)this + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    ShouldShowKnownFolder = v10(v9, a2, &v13);
    v7 = ShouldShowKnownFolder;
    if ( ShouldShowKnownFolder < 0 )
    {
      v12 = 53LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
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
