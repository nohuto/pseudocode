/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9___
 * Callers:
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_c8713a9d0a8527b3e2a3daf84d2272e9_::operator()
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9___(
        CListViewHost *this,
        CListViewHost **a2)
{
  __int64 v4; // r8
  int v5; // eax
  unsigned int WorkAreasWithDPI; // ebx
  CListViewHost *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  int ImageManagerForWorkArea; // esi
  void *v15; // rcx
  __int64 v16; // rdx
  void *v17; // rcx
  unsigned __int64 v18; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v20; // [rsp+30h] [rbp-30h] BYREF
  char v21; // [rsp+38h] [rbp-28h]
  void *lpMem; // [rsp+40h] [rbp-20h] BYREF
  void *v23; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = *((_QWORD *)this + 117);
  if ( !v4 || !*((_QWORD *)this + 115) )
  {
    return 0LL;
  }
  v5 = lambda_c8713a9d0a8527b3e2a3daf84d2272e9_::operator()(a2, (__int64)a2, v4);
  WorkAreasWithDPI = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4139LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v5);
    return WorkAreasWithDPI;
  }
  if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    return 0LL;
  }
  v18 = 0LL;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v20 = 0LL;
  v21 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v8, &v18, &v20);
  if ( v21 )
  {
    v9 = *p_lpMem;
    *p_lpMem = v20;
    if ( v9 )
    {
      CZeroInitNew::operator delete(v9);
    }
  }
  if ( (WorkAreasWithDPI & 0x80000000) == 0 )
  {
    v12 = 0LL;
    if ( v18 )
    {
      while ( 1 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                    this,
                                    v12,
                                    &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                    &v23);
        if ( ImageManagerForWorkArea < 0 )
        {
          break;
        }
        ImageManagerForWorkArea = lambda_c8713a9d0a8527b3e2a3daf84d2272e9_::operator()(a2, v13, (__int64)v23);
        if ( ImageManagerForWorkArea < 0 )
        {
          v16 = 4155LL;
          goto LABEL_26;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        if ( ++v12 >= v18 )
        {
          goto LABEL_21;
        }
      }
      v16 = 4153LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ImageManagerForWorkArea);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      v17 = lpMem;
      lpMem = 0LL;
      if ( v17 )
      {
        CZeroInitNew::operator delete(v17);
      }
      return (unsigned int)ImageManagerForWorkArea;
    }
LABEL_21:
    v15 = lpMem;
    lpMem = 0LL;
    if ( v15 )
    {
      CZeroInitNew::operator delete(v15);
    }
    return 0LL;
  }
  if ( WorkAreasWithDPI != -2147024875 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4148LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)WorkAreasWithDPI);
    v11 = lpMem;
    lpMem = 0LL;
    if ( v11 )
    {
      CZeroInitNew::operator delete(v11);
    }
    return WorkAreasWithDPI;
  }
  v10 = lpMem;
  lpMem = 0LL;
  if ( v10 )
  {
    CZeroInitNew::operator delete(v10);
  }
  return 2147942421LL;
}
