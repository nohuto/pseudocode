/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18009BE8C
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180005860 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18009BE14 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800D0C50 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x1800E4C18 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD a1, int *a2, struct CCachedSTAObject **a3)
{
  volatile signed __int32 *Value; // rax
  int v7; // ebx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rdi
  APTTYPE pAptType; // [rsp+20h] [rbp-38h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-34h] BYREF

  *a3 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
      return (unsigned int)-2147467259;
  }
  Value = (volatile signed __int32 *)TlsGetValue(a1);
  if ( Value )
  {
    if ( *((_DWORD *)Value + 10) )
    {
      v7 = 0;
      *a3 = (struct CCachedSTAObject *)Value;
      _InterlockedIncrement(Value + 2);
LABEL_5:
      if ( a2 )
        *a2 = 1;
      return (unsigned int)v7;
    }
    v7 = -2147467259;
    if ( a2 )
      *a2 = 0;
  }
  else
  {
    v9 = (volatile signed __int32 *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 6) = 0;
      *((_QWORD *)v9 + 4) = 0LL;
      *((_DWORD *)v9 + 10) = 0;
      *((_QWORD *)v9 + 2) = 0LL;
      *(_QWORD *)v9 = &CCachedSTAObject::`vftable';
      *((_DWORD *)v9 + 2) = 1;
      v7 = CCachedSTAObject::InitializeCachedObject((CCachedSTAObject *)v9, a1);
      if ( v7 >= 0 )
      {
        TlsSetValue(a1, (LPVOID)v10);
        *a3 = (struct CCachedSTAObject *)v10;
        _InterlockedIncrement(v10 + 2);
        v7 = 1;
      }
      CCachedSTAObject::Release((CCachedSTAObject *)v10);
    }
    else
    {
      v7 = -2147024882;
    }
    if ( v7 >= 0 )
      goto LABEL_5;
  }
  return (unsigned int)v7;
}
