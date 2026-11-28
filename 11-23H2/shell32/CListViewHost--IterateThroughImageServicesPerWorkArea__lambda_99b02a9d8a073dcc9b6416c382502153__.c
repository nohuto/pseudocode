/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153___ @ 0x1801293A0
 * Callers:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800CABE4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180091760 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800922D4 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _lambda_99b02a9d8a073dcc9b6416c382502153_::operator() @ 0x18012A9B0 (_lambda_99b02a9d8a073dcc9b6416c382502153_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99b02a9d8a073dcc9b6416c382502153___(
        CListViewHost *this,
        __int64 a2)
{
  CListViewHost *v4; // rcx
  int WorkAreasWithDPI; // ebx
  void *v6; // rcx
  void *v7; // rcx
  void *v9; // rcx
  __int64 v10; // rbx
  int ImageManagerForWorkArea; // esi
  void *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+38h] [rbp-28h]
  void *lpMem; // [rsp+40h] [rbp-20h] BYREF
  void *v20; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( !*((_QWORD *)this + 117) )
    return 0LL;
  if ( !*((_QWORD *)this + 115) )
    return 0LL;
  *(_DWORD *)(*(_QWORD *)a2 + 948LL) = 0;
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    return 0LL;
  v15 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v17 = 0LL;
  v18 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v4, &v15, &v17);
  if ( v18 )
  {
    v6 = *p_lpMem;
    *p_lpMem = v17;
    if ( v6 )
      CZeroInitNew::operator delete(v6);
  }
  if ( WorkAreasWithDPI < 0 )
  {
    if ( WorkAreasWithDPI == -2147024875 )
    {
      v7 = lpMem;
      lpMem = 0LL;
      if ( v7 )
        CZeroInitNew::operator delete(v7);
      return 2147942421LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1034,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)WorkAreasWithDPI);
      v9 = lpMem;
      lpMem = 0LL;
      if ( v9 )
        CZeroInitNew::operator delete(v9);
      return (unsigned int)WorkAreasWithDPI;
    }
  }
  v10 = 0LL;
  if ( !v15 )
  {
LABEL_19:
    v12 = lpMem;
    lpMem = 0LL;
    if ( v12 )
      CZeroInitNew::operator delete(v12);
    return 0LL;
  }
  while ( 1 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                this,
                                v10,
                                &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                &v20);
    if ( ImageManagerForWorkArea < 0 )
      break;
    ImageManagerForWorkArea = lambda_99b02a9d8a073dcc9b6416c382502153_::operator()(a2, v10, v20);
    if ( ImageManagerForWorkArea < 0 )
    {
      v13 = 4155LL;
      goto LABEL_24;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    if ( ++v10 >= v15 )
      goto LABEL_19;
  }
  v13 = 4153LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ImageManagerForWorkArea);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  v14 = lpMem;
  lpMem = 0LL;
  if ( v14 )
    CZeroInitNew::operator delete(v14);
  return (unsigned int)ImageManagerForWorkArea;
}
