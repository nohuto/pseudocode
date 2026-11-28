/*
 * XREFs of ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180355250
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18040CC40 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1805764E0 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097D20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     DragQueryFileAorW @ 0x18019D5A0 (DragQueryFileAorW.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180298574 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C0C00 (-GetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x1803555E8 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18035572C (-GetFileAttributesW@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180355834 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180355A24 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180355AD4 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180355C6C (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIDLData::GetData(CFSIDLData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  __int64 cfFormat; // rcx
  DWORD *p_tymed; // rax
  unsigned __int8 v8; // r15
  DWORD dwAspect; // eax
  int HDrop; // ebx
  void *v11; // rcx
  __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *p_hBitmap; // r12
  char *v15; // rax
  union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *v16; // r15
  void *v17; // rcx
  unsigned __int16 *v18; // r14
  unsigned __int16 *v19; // rax
  __int64 v20; // rsi
  unsigned __int64 v21; // rsi
  STGMEDIUM v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v24; // [rsp+48h] [rbp-B8h] BYREF
  struct tagFORMATETC v25; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pwszSrc[264]; // [rsp+70h] [rbp-90h] BYREF

  *(_OWORD *)&a3->tymed = 0LL;
  a3->pUnkForRelease = 0LL;
  cfFormat = a2->cfFormat;
  p_tymed = &a2->tymed;
  if ( (_WORD)cfFormat == 15 && (*(_BYTE *)p_tymed & 1) != 0 )
    return (unsigned int)CFSIDLData::GetHDrop(this, a2, a3);
  if ( ((_WORD)cfFormat == word_180824602 || (_WORD)cfFormat == word_180824618) && (*(_BYTE *)p_tymed & 1) != 0 )
  {
    v25 = *a2;
    v25.cfFormat = 15;
    if ( (_WORD)cfFormat == word_180824618 || (v8 = 0, (_WORD)cfFormat == 13) )
      v8 = 1;
    dwAspect = v25.dwAspect;
    if ( (_WORD)cfFormat == word_180824602 )
      dwAspect = 2;
    v25.dwAspect = dwAspect;
    HDrop = CFSIDLData::GetHDrop(this, &v25, &v23);
    if ( HDrop >= 0 )
    {
      if ( (unsigned int)DragQueryFileAorW(v23.hBitmap, 0, (CHAR *)pwszSrc, 0x104u, 0, 0) )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( pwszSrc[v12] );
        v13 = v12 + 1;
        if ( is_mul_ok(v13, v8 + 1LL) )
        {
          p_hBitmap = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
          HDrop = CTGlobalAllocPolicy::Alloc(v11, 64, v13 * (v8 + 1LL), &a3->hMetaFilePict);
          if ( HDrop >= 0 )
          {
            v15 = (char *)GlobalLock(p_hBitmap->hMetaFilePict);
            if ( v8 )
            {
              StringCchCopyW(v15, v13, (char *)pwszSrc);
            }
            else if ( v13 <= 0x7FFFFFFF )
            {
              SHUnicodeToAnsi(pwszSrc, v15, v13);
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
      ReleaseStgMedium(&v23);
    }
  }
  else
  {
    if ( (_WORD)cfFormat == word_180824604 && (*(_BYTE *)p_tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetNetResourceArray(this, a3);
    if ( (_WORD)cfFormat == g_cfFileAttributes && (*(_BYTE *)p_tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetFileAttributesW(this, a3);
    if ( (_WORD)cfFormat == word_180824606 && (*(_BYTE *)p_tymed & 4) != 0 )
      return (unsigned int)CFSIDLData::GetFileContents(this, a2->lindex, a3);
    if ( (_WORD)cfFormat == word_18082461A && (*(_BYTE *)p_tymed & 1) != 0 )
      return (unsigned int)CFSIDLData::GetFileGroupDescriptor(this, a2, a3);
    if ( (_WORD)cfFormat != word_180824646 )
      return (unsigned int)CIDLDataObj::GetData(this, a2, a3);
    if ( (unsigned int)EdpGetIsManaged(cfFormat, a2) )
    {
      a3->tymed = 1;
      v16 = (union tagSTGMEDIUM::$7B772CC839E5463FC51219F893F364BB *)&a3->hBitmap;
      a3->hBitmap = 0LL;
      a3->pUnkForRelease = 0LL;
      v24 = 0LL;
      *(_QWORD *)&v23.tymed = &v24;
      v23.hBitmap = 0LL;
      LOBYTE(v23.pUnkForRelease) = 1;
      HDrop = CFSIDLData::GetEnterpriseIdForSelection(this, &v23.lpszFileName);
      if ( LOBYTE(v23.pUnkForRelease) )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          *(void ***)&v23.tymed,
          v23.hBitmap);
      if ( HDrop >= 0 )
      {
        v18 = (unsigned __int16 *)&pszStart;
        v19 = (unsigned __int16 *)&pszStart;
        if ( v24 )
          v19 = v24;
        v20 = -1LL;
        do
          ++v20;
        while ( v19[v20] );
        v21 = v20 + 1;
        if ( is_mul_ok(v21, 2uLL) )
        {
          HDrop = CTGlobalAllocPolicy::Alloc(v17, 64, 2 * v21, &v16->hMetaFilePict);
          if ( HDrop >= 0 )
          {
            if ( v24 )
              v18 = v24;
            HDrop = StringCchCopyW((char *)v16->hBitmap, v21, (char *)v18);
          }
        }
        else
        {
          HDrop = -2147024362;
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v24);
    }
    else
    {
      return (unsigned int)-2147221404;
    }
  }
  return (unsigned int)HDrop;
}
