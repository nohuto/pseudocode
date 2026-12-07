/*
 * XREFs of ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::operator()
 *     _lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VCompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@V1?1???$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@23@YAJ01K2@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  int v2; // eax
  int v3; // ebx
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  int v8; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  DWORD dwindex; // [rsp+48h] [rbp-18h] BYREF
  HANDLE pHandles; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  v2 = ___MakeAndInitialize_VCompletionDelegate__1____WaitForCompletion_PEAU__IAsyncOperation_PEAVTargetedContentContainer_TargetedContent_Services_Windows___Foundation_Windows___details_wil__YAJPEAU__IAsyncOperation_PEAVTargetedContentContainer_TargetedContent_Services_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__KPEA_N_Z_V1_1____WaitForCompletion_PEAU__IAsyncOperation_PEAVTargetedContentContainer_TargetedContent_Services_Windows___Foundation_Windows___23_YAJ01K2_Z___V_Details_WRL_Microsoft__YAJPEAPEAVCompletionDelegate__1____WaitForCompletion_PEAU__IAsyncOperation_PEAVTargetedContentContainer_TargetedContent_Services_Windows___Foundation_Windows___details_wil__YAJPEAU__IAsyncOperation_PEAVTargetedContentContainer_TargetedContent_Services_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__KPEA_N_Z__Z(&v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 1444LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v2);
    goto LABEL_6;
  }
  v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*a1)[6])(a1, v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 1445LL;
    goto LABEL_10;
  }
  pHandles = *(HANDLE *)(v7 + 56);
  v2 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 1457LL;
    goto LABEL_10;
  }
  if ( *(_DWORD *)(v7 + 48) == 1 )
  {
    v3 = 0;
  }
  else
  {
    v9 = 0LL;
    v6 = **a1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    v3 = v6(a1, &GUID_00000036_0000_0000_c000_000000000046, &v9);
    if ( v3 >= 0 )
    {
      v8 = -2147418113;
      v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v8);
      if ( v3 >= 0 )
      {
        v3 = v8;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return (unsigned int)v3;
}
