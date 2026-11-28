/*
 * XREFs of ?GetLastError@CPackageInformation@@UEAAJPEAW4TILE_INSTALLATION_ERROR_INFO@@PEAPEAG1@Z @ 0x1805061F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPackageInformation::GetLastError(
        CPackageInformation *this,
        enum TILE_INSTALLATION_ERROR_INFO *a2,
        char **a3,
        char **a4)
{
  char **v4; // r13
  int v7; // r15d
  unsigned int v8; // r12d
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, int *, unsigned __int16 **); // rbx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, char **); // rdi
  unsigned __int16 *v13; // rcx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  const WCHAR *v19; // r8
  __int64 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+20h] [rbp-58h]
  int v25; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int16 *v26; // [rsp+50h] [rbp-28h] BYREF
  __int64 v27; // [rsp+58h] [rbp-20h]
  __int64 v28; // [rsp+60h] [rbp-18h]

  v4 = a4;
  *(_DWORD *)a2 = *((_DWORD *)this + 58);
  *a3 = 0LL;
  *a4 = 0LL;
  v7 = 0;
  if ( *((_DWORD *)this + 58) == 12 )
  {
    v8 = 0;
    if ( *((_DWORD *)this + 8) )
    {
      while ( 1 )
      {
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v9 = *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * v8);
        v10 = *(int (__fastcall **)(__int64, int *, unsigned __int16 **))(*(_QWORD *)v9 + 128LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( v10(v9, &v25, &v26) >= 0 && v25 && v25 != 12 )
          break;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        if ( ++v8 >= *((_DWORD *)this + 8) )
          return (unsigned int)v7;
      }
      v11 = *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * v8);
      v12 = *(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v11 + 80LL);
      if ( !v26 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        v4 = (char **)&v26;
      }
      v7 = v12(v11, v4);
      if ( v7 >= 0 )
      {
        *(_DWORD *)a2 = v25;
        v13 = v26;
        v26 = 0LL;
        v28 = 0LL;
        v27 = 0LL;
        *a3 = (char *)v13;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
  }
  else
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 30);
    if ( v14 )
    {
      v15 = -1LL;
      v16 = -1LL;
      do
        ++v16;
      while ( v14[v16] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v14, v16, v21, a3);
      if ( v7 >= 0 )
      {
        v19 = (const WCHAR *)*((_QWORD *)this + 33);
        if ( v19 )
        {
          do
            ++v15;
          while ( v19[v15] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v18, v17, v19, v15, v22, v4);
        }
      }
    }
  }
  return (unsigned int)v7;
}
