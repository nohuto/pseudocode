/*
 * XREFs of CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e___
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_98040af7cfeb38eb25b7d8d594af181e_::operator()
 */

__int64 __fastcall CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_98040af7cfeb38eb25b7d8d594af181e___(
        CListViewHost *this,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // r8
  int v4; // eax
  unsigned int WorkAreasWithDPI; // ebx
  CListViewHost *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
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
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 117);
  if ( !v3 || !*((_QWORD *)this + 115) )
  {
    return 0LL;
  }
  v4 = lambda_98040af7cfeb38eb25b7d8d594af181e_::operator()((__int64)this, a2, v3);
  WorkAreasWithDPI = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4139LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v4);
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
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(v7, &v18, &v20);
  if ( v21 )
  {
    v8 = *p_lpMem;
    *p_lpMem = v20;
    if ( v8 )
    {
      CZeroInitNew::operator delete(v8);
    }
  }
  if ( (WorkAreasWithDPI & 0x80000000) == 0 )
  {
    v11 = 0LL;
    if ( v18 )
    {
      while ( 1 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        ImageManagerForWorkArea = CListViewHost::GetImageManagerForWorkArea(
                                    this,
                                    v11,
                                    &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                    &v23);
        if ( ImageManagerForWorkArea < 0 )
        {
          break;
        }
        ImageManagerForWorkArea = lambda_98040af7cfeb38eb25b7d8d594af181e_::operator()(
                                    v13,
                                    v12,
                                    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v23);
        if ( ImageManagerForWorkArea < 0 )
        {
          v16 = 4155LL;
          goto LABEL_26;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        if ( ++v11 >= v18 )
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
    v10 = lpMem;
    lpMem = 0LL;
    if ( v10 )
    {
      CZeroInitNew::operator delete(v10);
    }
    return WorkAreasWithDPI;
  }
  v9 = lpMem;
  lpMem = 0LL;
  if ( v9 )
  {
    CZeroInitNew::operator delete(v9);
  }
  return 2147942421LL;
}
