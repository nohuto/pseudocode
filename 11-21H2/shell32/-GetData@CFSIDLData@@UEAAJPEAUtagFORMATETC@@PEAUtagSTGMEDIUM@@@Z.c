/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180301720
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18038BFF0 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1804DDA00 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     DragQueryFileAorW @ 0x1801EAC00 (DragQueryFileAorW.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180255CF4 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18027BC00 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x180301AB8 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180301BFC (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180301D04 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180301EF4 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180301FA4 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18030213C (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIDLData::GetData(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  CLIPFORMAT cfFormat; // r9
  unsigned __int8 v7; // r12
  DWORD dwAspect; // eax
  int HDrop; // ebx
  void *v10; // rcx
  __int64 v11; // rsi
  unsigned __int64 v12; // rsi
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r15
  char *v14; // rax
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *v15; // r15
  void *v16; // rcx
  unsigned __int16 *v17; // r14
  unsigned __int16 *v18; // rax
  __int64 v19; // rsi
  unsigned __int64 v20; // rsi
  STGMEDIUM v22; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-B8h] BYREF
  struct tagFORMATETC v24; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszSrc[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  if ( a2->cfFormat == 15 && (a2->tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  if ( (cfFormat == word_180755602 || cfFormat == word_180755618) && (a2->tymed & 1) != 0 )
  {
    v24 = *a2;
    v24.cfFormat = 15;
    if ( cfFormat == word_180755618 || (v7 = 0, cfFormat == 13) )
      v7 = 1;
    dwAspect = v24.dwAspect;
    if ( cfFormat == word_180755602 )
      dwAspect = 2;
    v24.dwAspect = dwAspect;
    HDrop = CFSIDLData::GetHDrop(this, &v24, &v22);
    if ( HDrop >= 0 )
    {
      if ( (unsigned int)DragQueryFileAorW(v22.hBitmap, 0, (CHAR *)pwszSrc, 0x104u, 0, 0) )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( pwszSrc[v11] );
        v12 = v11 + 1;
        if ( is_mul_ok(v12, v7 + 1LL) )
        {
          p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
          HDrop = CTGlobalAllocPolicy::Alloc(v10, 64, v12 * (v7 + 1LL), &a3->hMetaFilePict);
          if ( HDrop >= 0 )
          {
            v14 = (char *)GlobalLock(p_hBitmap->hMetaFilePict);
            if ( v7 )
            {
              StringCchCopyW(v14, v12, (char *)pwszSrc);
            }
            else if ( v12 <= 0x7FFFFFFF )
            {
              SHUnicodeToAnsi(pwszSrc, v14, v12);
            }
            GlobalUnlock(p_hBitmap->hMetaFilePict);
            a3->tymed = 1;
            a3->pUnkForRelease = 0LL;
            HDrop = 0;
          }
        }
        else
        {
          HDrop = -2147024362;
        }
      }
      else
      {
        HDrop = -2147418113;
      }
      ReleaseStgMedium(&v22);
    }
  }
  else
  {
    if ( cfFormat == word_180755604 && (a2->tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetNetResourceArray(this, a3);
    if ( cfFormat == g_cfFileAttributes && (a2->tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetFileAttributesW(this, a3);
    if ( cfFormat == word_180755606 && (a2->tymed & 4) != 0 )
      return (unsigned int)CFSIDLData::GetFileContents(this, a2->lindex, a3);
    if ( cfFormat == word_18075561A && (a2->tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetFileGroupDescriptor(this, a2, a3);
    if ( cfFormat != word_180755646 )
      return (unsigned int)CIDLDataObj::GetData(this, a2, a3);
    if ( (unsigned int)EdpGetIsManaged((unsigned __int16)word_180755602) )
    {
      a3->tymed = 1;
      v15 = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
      a3->hBitmap = 0LL;
      a3->pUnkForRelease = 0LL;
      v23 = 0LL;
      *(_QWORD *)&v22.tymed = &v23;
      v22.hBitmap = 0LL;
      LOBYTE(v22.pUnkForRelease) = 1;
      HDrop = CFSIDLData::GetEnterpriseIdForSelection(this, &v22.lpszFileName);
      if ( LOBYTE(v22.pUnkForRelease) )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          *(void ***)&v22.tymed,
          v22.hBitmap);
      if ( HDrop >= 0 )
      {
        v17 = (unsigned __int16 *)&pszStart;
        v18 = (unsigned __int16 *)&pszStart;
        if ( v23 )
          v18 = v23;
        v19 = -1LL;
        do
          ++v19;
        while ( v18[v19] );
        v20 = v19 + 1;
        if ( is_mul_ok(v20, 2uLL) )
        {
          HDrop = CTGlobalAllocPolicy::Alloc(v16, 64, 2 * v20, &v15->hMetaFilePict);
          if ( HDrop >= 0 )
          {
            if ( v23 )
              v17 = v23;
            HDrop = StringCchCopyW((char *)v15->hBitmap, v20, (char *)v17);
          }
        }
        else
        {
          HDrop = -2147024362;
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
    }
    else
    {
      return (unsigned int)-2147221404;
    }
  }
  return (unsigned int)HDrop;
}
