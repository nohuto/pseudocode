/*
 * XREFs of ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall CStorageLibraryUI::CancelAddFolder(CStorageLibraryUI *this, __int64 a2, __int64 a3, int *a4)
{
  void *v5; // rdi
  DWORD v6; // eax
  void *v7; // rdx
  const char *v8; // r9
  wil::details *v9; // rcx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v5 = (void *)*((_QWORD *)this + 10);
  if ( v5 )
  {
    v6 = WaitForSingleObjectEx(*((HANDLE *)this + 10), 0, 0);
    if ( v6 == 258 )
    {
      v9 = (wil::details *)*((_QWORD *)this + 10);
      *((_BYTE *)this + 88) = 1;
      wil::details::SetEvent(v9, v7);
      return 0LL;
    }
    if ( v6 || WaitForSingleObjectEx(v5, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2594LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v8);
    }
  }
  v11 = *((_QWORD *)this + 12);
  if ( !v11 )
  {
    return 0LL;
  }
  v12 = CAsyncForwarder<CFilePickerInvoker>::Cancel(v11);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    495LL,
    (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
