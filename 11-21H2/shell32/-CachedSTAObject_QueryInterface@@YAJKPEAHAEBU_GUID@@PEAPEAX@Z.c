/*
 * XREFs of ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18009A994
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x18009A820 (CRecycleBinManager_CreateInstance.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E8754 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18025C770 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1805A4CC0 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CachedSTAObject_QueryInterface(DWORD dwTlsIndex, int *a2, const struct _GUID *a3, void **a4)
{
  HRESULT v8; // ebx
  LPVOID v9; // rbp
  LPVOID Value; // rax
  _QWORD *v11; // rax
  void *v12; // rdi
  __int64 (__fastcall ***v14)(_QWORD, const struct _GUID *, void **); // rcx
  APTTYPE pAptType; // [rsp+24h] [rbp-54h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+28h] [rbp-50h] BYREF

  *a4 = 0LL;
  if ( a2 )
    *a2 = 0;
  v8 = 1;
  if ( dwTlsIndex != -1 )
  {
    v9 = 0LL;
    if ( a2 )
    {
      *a2 = 0;
      if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
        return 1;
    }
    Value = TlsGetValue(dwTlsIndex);
    if ( Value )
    {
      if ( !*((_DWORD *)Value + 10) )
      {
        v8 = -2147467259;
        if ( a2 )
        {
          *a2 = 0;
          return 1;
        }
LABEL_20:
        if ( v8 >= 0 )
        {
          if ( !v8 )
          {
            *a4 = 0LL;
            v14 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v9 + 4);
            if ( v14 )
              v8 = (**v14)(v14, a3, a4);
            else
              v8 = 1;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFF) == 1 )
            operator delete(v9, 0x30uLL);
          return (unsigned int)v8;
        }
        return 1;
      }
      v8 = 0;
      v9 = Value;
      _InterlockedIncrement((volatile signed __int32 *)Value + 2);
    }
    else
    {
      v11 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v11;
      if ( v11 )
      {
        v11[4] = 0LL;
        *((_DWORD *)v11 + 10) = 0;
        v11[2] = 0LL;
        *v11 = &CCachedSTAObject::`vftable';
        *((_DWORD *)v11 + 2) = 1;
        *((_DWORD *)v11 + 6) = dwTlsIndex;
        v8 = CoRegisterInitializeSpy((IInitializeSpy *)v11, (ULARGE_INTEGER *)v11 + 2);
        if ( v8 >= 0 )
        {
          *((_DWORD *)v12 + 10) = 1;
          if ( !CCachedSTAObject::s_hmod )
            GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
        }
        if ( v8 >= 0 )
        {
          TlsSetValue(dwTlsIndex, v12);
          v9 = v12;
          _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
          v8 = 1;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 2, 0xFFFFFFFF) == 1 )
          operator delete(v12, 0x30uLL);
      }
      else
      {
        v8 = -2147024882;
      }
      if ( v8 < 0 )
        return 1;
    }
    if ( a2 )
      *a2 = 1;
    goto LABEL_20;
  }
  return (unsigned int)v8;
}
