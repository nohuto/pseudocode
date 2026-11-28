/*
 * XREFs of _lambda_e76fa552b8bbd328c864ced133d05463_::operator() @ 0x18012025C
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800608F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180065548 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849___ @ 0x18011EA6C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849__.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_e76fa552b8bbd328c864ced133d05463_::operator()(CListViewHost **a1)
{
  CListViewHost *v1; // rbx
  bool v2; // di
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rcx
  unsigned __int64 v8[2]; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+30h] [rbp-30h]
  struct tagLVWORKAREAWITHDPI *v10; // [rsp+38h] [rbp-28h] BYREF
  char v11; // [rsp+40h] [rbp-20h]
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8[0] = 0LL;
  lpMem = 0LL;
  v1 = *a1;
  p_lpMem = &lpMem;
  v10 = 0LL;
  v11 = 1;
  v2 = (int)CListViewHost::GetWorkAreasWithDPI(v1, v8, &v10) >= 0;
  if ( v11 )
  {
    v3 = *p_lpMem;
    *p_lpMem = v10;
    if ( v3 )
      CZeroInitNew::operator delete(v3);
  }
  if ( v2 )
  {
    v8[0] = (unsigned __int64)v1;
    v8[1] = (unsigned __int64)&lpMem;
    v4 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849___(
           v1,
           (__int64)v8);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF28,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
  }
  else
  {
    v5 = 0;
  }
  v6 = lpMem;
  lpMem = 0LL;
  if ( v6 )
    CZeroInitNew::operator delete(v6);
  return v5;
}
