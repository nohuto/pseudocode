/*
 * XREFs of _lambda_10ee1d75b816bd8b79df0a6c565a4d14_::operator()
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z
 * Callees:
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_10ee1d75b816bd8b79df0a6c565a4d14_::operator()(__int64 a1)
{
  CListViewHost *v2; // rsi
  CListViewHost *v3; // rcx
  _QWORD *v4; // r14
  int ItemPosition; // eax
  unsigned int v6; // ebx
  int ImageManagerForPosition; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+48h] [rbp-30h]
  void *v12; // [rsp+50h] [rbp-28h] BYREF
  struct tagPOINT v13; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = 0LL;
  v2 = *(CListViewHost **)a1;
  v3 = (CListViewHost *)(*(_QWORD *)a1 + 72LL);
  v4 = *(_QWORD **)(a1 + 8);
  v10 = *v4;
  v11 = -1;
  ItemPosition = CListViewHost::GetItemPosition(v3, (const struct tagLCITEM *)&v10, &v13);
  v6 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                                v2,
                                &v13,
                                &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                &v12);
    v6 = ImageManagerForPosition;
    if ( ImageManagerForPosition >= 0 )
    {
      ImageManagerForPosition = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v12 + 136LL))(
                                  v12,
                                  *v4,
                                  *(unsigned int *)(**(_QWORD **)(a1 + 16) + 32LL),
                                  **(unsigned int **)(a1 + 24),
                                  *(_QWORD *)(**(_QWORD **)(a1 + 16) + 24LL),
                                  **(_QWORD **)(a1 + 16) + 56LL);
      v6 = ImageManagerForPosition;
      if ( ImageManagerForPosition >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = 8462LL;
    }
    else
    {
      v8 = 8461LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)ImageManagerForPosition);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    8459LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ItemPosition);
  return v6;
}
