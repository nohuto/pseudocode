/*
 * XREFs of _lambda_b36c2aaaaf55ab37c5dd808843c2c3ca_::operator() @ 0x180129D54
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800A8DB0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A50B0 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800A9A70 (-GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b36c2aaaaf55ab37c5dd808843c2c3ca_::operator()(__int64 a1)
{
  CListViewHost *v2; // rsi
  int ItemPosition; // eax
  unsigned int v4; // edi
  unsigned int v5; // ebx
  int ImageManagerForPosition; // eax
  unsigned int v8; // edi
  int v9; // eax
  void *v10; // [rsp+20h] [rbp-28h] BYREF
  struct tagPOINT v11; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  v2 = *(CListViewHost **)a1;
  ItemPosition = CListViewHost::GetItemPosition((CListViewHost *)(*(_QWORD *)a1 + 16LL), **(_DWORD **)(a1 + 8), &v11);
  v4 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                                v2,
                                &v11,
                                &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                                &v10);
    v8 = ImageManagerForPosition;
    if ( ImageManagerForPosition >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(
             v10,
             **(_QWORD **)(a1 + 16),
             *(_QWORD *)(a1 + 24));
      v5 = v9;
      if ( v9 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x79B,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v9);
    }
    else
    {
      v5 = -2147024875;
      if ( ImageManagerForPosition != -2147024875 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x79A,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForPosition);
        v5 = v8;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    v5 = -2147024875;
    if ( ItemPosition != -2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x796,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ItemPosition);
      return v4;
    }
  }
  return v5;
}
