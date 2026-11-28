/*
 * XREFs of _lambda_3aedc04e9134e3b78c29e3ad795d013b_::operator() @ 0x180129864
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800B35E8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800A4B44 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c61c831e79e876521107156436198c2b___ @ 0x180128584 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c61c831e79e876521107156436198c2b__.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_3aedc04e9134e3b78c29e3ad795d013b_::operator()(CListViewHost **a1)
{
  CListViewHost *v1; // rbx
  bool v2; // di
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rcx
  void *v8; // rcx
  unsigned __int64 v9[2]; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v11; // [rsp+38h] [rbp-28h] BYREF
  char v12; // [rsp+40h] [rbp-20h]
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9[0] = 0LL;
  lpMem = 0LL;
  v1 = *a1;
  p_lpMem = &lpMem;
  v11 = 0LL;
  v12 = 1;
  v2 = (int)CListViewHost::GetWorkAreasWithDPI(v1, v9, &v11) >= 0;
  if ( v12 )
  {
    v3 = *p_lpMem;
    *p_lpMem = v11;
    if ( v3 )
      CZeroInitNew::operator delete(v3);
  }
  if ( v2 )
  {
    v9[0] = (unsigned __int64)v1;
    v9[1] = (unsigned __int64)&lpMem;
    v4 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c61c831e79e876521107156436198c2b___(
           v1,
           (__int64)v9);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1138,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
    v6 = lpMem;
    lpMem = 0LL;
    if ( v6 )
      CZeroInitNew::operator delete(v6);
    return v5;
  }
  else
  {
    v8 = lpMem;
    lpMem = 0LL;
    if ( v8 )
      CZeroInitNew::operator delete(v8);
    return 0LL;
  }
}
