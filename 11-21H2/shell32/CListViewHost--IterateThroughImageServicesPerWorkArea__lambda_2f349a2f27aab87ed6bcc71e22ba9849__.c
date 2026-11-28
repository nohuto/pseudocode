/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849___ @ 0x18011EA6C
 * Callers:
 *     _lambda_e76fa552b8bbd328c864ced133d05463_::operator() @ 0x18012025C (_lambda_e76fa552b8bbd328c864ced133d05463_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800613C0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x1800653D8 (-GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180065548 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _lambda_2f349a2f27aab87ed6bcc71e22ba9849_::operator() @ 0x18011F7E4 (_lambda_2f349a2f27aab87ed6bcc71e22ba9849_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2f349a2f27aab87ed6bcc71e22ba9849___(
        CListViewHost *this,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  CListViewHost *v7; // rcx
  int WorkAreasWithDPI; // edi
  void *v9; // rcx
  __int64 v10; // rdi
  int ImageManagerForWorkArea; // eax
  void *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  void **p_lpMem; // [rsp+28h] [rbp-38h]
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+38h] [rbp-28h]
  void *v19; // [rsp+40h] [rbp-20h] BYREF
  void *lpMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( *((_QWORD *)this + 117) && *((_QWORD *)this + 115) )
  {
    v4 = lambda_2f349a2f27aab87ed6bcc71e22ba9849_::operator()(a2, 0LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE50,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v15 = 0LL;
      lpMem = 0LL;
      p_lpMem = &lpMem;
      v17 = 0LL;
      v18 = 1;
      WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v7, &v15, &v17);
      if ( v18 )
      {
        v9 = *p_lpMem;
        *p_lpMem = v17;
        if ( v9 )
          CZeroInitNew::operator delete(v9);
      }
      if ( WorkAreasWithDPI < 0 )
      {
        v5 = -2147024875;
        if ( WorkAreasWithDPI != -2147024875 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE59,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)(unsigned int)WorkAreasWithDPI);
          v5 = WorkAreasWithDPI;
        }
LABEL_23:
        v14 = lpMem;
        lpMem = 0LL;
        if ( v14 )
          CZeroInitNew::operator delete(v14);
        return v5;
      }
      v10 = 0LL;
      if ( v15 )
      {
        while ( 1 )
        {
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
          ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                      this,
                                      v10,
                                      &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                      &v19);
          v5 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
            break;
          ImageManagerForWorkArea = lambda_2f349a2f27aab87ed6bcc71e22ba9849_::operator()(a2, v10);
          v5 = ImageManagerForWorkArea;
          if ( ImageManagerForWorkArea < 0 )
          {
            v13 = 3680LL;
            goto LABEL_22;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
          if ( ++v10 >= v15 )
            goto LABEL_17;
        }
        v13 = 3678LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForWorkArea);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        goto LABEL_23;
      }
LABEL_17:
      v12 = lpMem;
      lpMem = 0LL;
      if ( v12 )
        CZeroInitNew::operator delete(v12);
    }
  }
  return 0LL;
}
