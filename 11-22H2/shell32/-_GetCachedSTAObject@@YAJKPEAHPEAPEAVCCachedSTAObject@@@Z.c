/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18008B9C4
 * Callers:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18000D3DC (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     GetThreadIconCache @ 0x18000F770 (GetThreadIconCache.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008B160 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18008B33C (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x18008B3C0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD dwTlsIndex, int *a2, struct CCachedSTAObject **a3)
{
  volatile signed __int32 *Value; // rax
  HRESULT v7; // ebx
  _QWORD *v9; // rax
  void *v10; // rdi
  APTTYPEQUALIFIER pAptQualifier; // [rsp+20h] [rbp-38h] BYREF
  APTTYPE pAptType; // [rsp+24h] [rbp-34h] BYREF

  *a3 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
      return (unsigned int)-2147467259;
  }
  Value = (volatile signed __int32 *)TlsGetValue(dwTlsIndex);
  if ( Value )
  {
    if ( *((_DWORD *)Value + 10) )
    {
      v7 = 0;
      *a3 = (struct CCachedSTAObject *)Value;
      _InterlockedIncrement(Value + 2);
LABEL_8:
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
    v9 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      v9[4] = 0LL;
      *((_DWORD *)v9 + 10) = 0;
      v9[2] = 0LL;
      *v9 = &CCachedSTAObject::`vftable';
      *((_DWORD *)v9 + 2) = 1;
      *((_DWORD *)v9 + 6) = dwTlsIndex;
      v7 = CoRegisterInitializeSpy((IInitializeSpy *)v9, (ULARGE_INTEGER *)v9 + 2);
      if ( v7 >= 0 )
      {
        *((_DWORD *)v10 + 10) = 1;
        if ( !CCachedSTAObject::s_hmod )
          GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
        TlsSetValue(dwTlsIndex, v10);
        *a3 = (struct CCachedSTAObject *)v10;
        _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
        v7 = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 2, 0xFFFFFFFF) == 1 )
        operator delete(v10, 0x30uLL);
    }
    else
    {
      v7 = -2147024882;
    }
    if ( v7 >= 0 )
      goto LABEL_8;
  }
  return (unsigned int)v7;
}
