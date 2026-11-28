/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee___ @ 0x180129590
 * Callers:
 *     _lambda_bfb10ed7ba5dc8c6ad5f57f82f5082e5_::operator() @ 0x18012B494 (_lambda_bfb10ed7ba5dc8c6ad5f57f82f5082e5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180091760 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800922D4 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _lambda_a9616526515e165b0c3237245ecb98ee_::operator() @ 0x18012AA3C (_lambda_a9616526515e165b0c3237245ecb98ee_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a9616526515e165b0c3237245ecb98ee___(
        CListViewHost *this,
        __int64 a2)
{
  int v4; // eax
  unsigned int WorkAreasWithDPI; // ebx
  CListViewHost *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rbx
  int ImageManagerForWorkArea; // esi
  void *v13; // rcx
  __int64 v14; // rdx
  void *v15; // rcx
  unsigned __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v18; // [rsp+30h] [rbp-30h] BYREF
  char v19; // [rsp+38h] [rbp-28h]
  void *lpMem; // [rsp+40h] [rbp-20h] BYREF
  void *v21; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !*((_QWORD *)this + 117) || !*((_QWORD *)this + 115) )
    return 0LL;
  v4 = lambda_a9616526515e165b0c3237245ecb98ee_::operator()(a2, 0LL);
  WorkAreasWithDPI = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x102B,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v4);
    return WorkAreasWithDPI;
  }
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    return 0LL;
  v16 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v18 = 0LL;
  v19 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v7, &v16, &v18);
  if ( v19 )
  {
    v8 = *p_lpMem;
    *p_lpMem = v18;
    if ( v8 )
      CZeroInitNew::operator delete(v8);
  }
  if ( (WorkAreasWithDPI & 0x80000000) == 0 )
  {
    v11 = 0LL;
    if ( v16 )
    {
      while ( 1 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
        ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                    this,
                                    v11,
                                    &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                    &v21);
        if ( ImageManagerForWorkArea < 0 )
          break;
        ImageManagerForWorkArea = lambda_a9616526515e165b0c3237245ecb98ee_::operator()(a2, v11);
        if ( ImageManagerForWorkArea < 0 )
        {
          v14 = 4155LL;
          goto LABEL_26;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
        if ( ++v11 >= v16 )
          goto LABEL_21;
      }
      v14 = 4153LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ImageManagerForWorkArea);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
      v15 = lpMem;
      lpMem = 0LL;
      if ( v15 )
        CZeroInitNew::operator delete(v15);
      return (unsigned int)ImageManagerForWorkArea;
    }
LABEL_21:
    v13 = lpMem;
    lpMem = 0LL;
    if ( v13 )
      CZeroInitNew::operator delete(v13);
    return 0LL;
  }
  if ( WorkAreasWithDPI != -2147024875 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1034,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)WorkAreasWithDPI);
    v10 = lpMem;
    lpMem = 0LL;
    if ( v10 )
      CZeroInitNew::operator delete(v10);
    return WorkAreasWithDPI;
  }
  v9 = lpMem;
  lpMem = 0LL;
  if ( v9 )
    CZeroInitNew::operator delete(v9);
  return 2147942421LL;
}
