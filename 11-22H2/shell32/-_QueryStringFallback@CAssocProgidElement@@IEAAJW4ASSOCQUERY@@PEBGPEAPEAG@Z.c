/*
 * XREFs of ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B4F10
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180068470 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B2B10 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800519F0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CAssocElement::_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___ @ 0x1802AE640 (CAssocElement--_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___.c)
 *     ?IsUrlProtocol@@YAHPEBG@Z @ 0x1802B1C54 (-IsUrlProtocol@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_QueryStringFallback(__int64 a1, __int64 a2, __int64 a3, PCWSTR *a4)
{
  unsigned int v6; // ebx
  WCHAR *v8; // rcx
  int v9; // edx
  __int64 v10; // rdx
  int v11; // edx
  int v12; // edx
  int v13; // eax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rcx
  __int64 v16; // r8
  WCHAR *v17; // rdx
  __int64 i; // r9
  WCHAR v19; // r10
  WCHAR *v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rax
  WCHAR *v24; // r8
  __int64 v25; // rax
  const unsigned __int16 *v26; // r8
  const WCHAR *v27; // rdx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-168h]
  PCWSTR *v30[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR sz[128]; // [rsp+50h] [rbp-138h] BYREF

  *a4 = 0LL;
  v6 = -2147024894;
  if ( (int)a2 < 0 && *(_QWORD *)(a1 + 208) )
  {
    v30[0] = (PCWSTR *)a1;
    v30[1] = a4;
    return (unsigned int)CAssocElement::_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___(
                           a1,
                           a2,
                           a3,
                           (__int64)a4,
                           a2,
                           a3,
                           v30);
  }
  v8 = *(WCHAR **)(a1 + 24);
  if ( v8 )
  {
    v9 = a2 - 458753;
    if ( v9 )
    {
      v10 = (unsigned int)(v9 - 3);
      if ( (_DWORD)v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1048571;
          if ( v12 )
          {
            if ( v12 != 32112668 )
              return v6;
            v13 = *(_DWORD *)(a1 + 220);
            if ( (v13 & 8) != 0 )
            {
              *a4 = 0LL;
              if ( is_mul_ok(6uLL, 2uLL) )
              {
                v14 = (const WCHAR *)CoTaskMemAlloc(0xCuLL);
                *a4 = v14;
                v15 = v14;
                if ( v14 )
                {
                  v6 = 0;
                  v16 = 6LL;
                  v17 = (WCHAR *)v14;
                  for ( i = 0LL; v16 != 1; ++i )
                  {
                    v19 = *(WCHAR *)((char *)v17 + (char *)L"file:" - (char *)v14);
                    if ( !v19 )
                      break;
                    *v17 = v19;
                    --v16;
                    ++v17;
                  }
                  v20 = v17 - 1;
                  if ( v16 )
                    v20 = v17;
                  *v20 = 0;
                  v21 = i - 1;
                  if ( v16 )
                    v21 = i;
                  v22 = 6 - v21;
                  if ( v16 && v22 > 1 && 2 * v22 > 2 )
                    memset_0((void *)&v15[v21 + 1], 0, 2 * v22 - 2);
                }
                else
                {
                  return (unsigned int)-2147024882;
                }
              }
              else
              {
                return (unsigned int)-2147024362;
              }
              return v6;
            }
            if ( ((v13 & 4) == 0 || *(_BYTE *)(a1 + 744))
              && ((v13 & 2) != 0 || !(unsigned int)IsUrlProtocol(*(LPCWSTR *)(a1 + 48))) )
            {
              return v6;
            }
            StringCchPrintfW(sz, 128LL, L"%s:", *(_QWORD *)(a1 + 48));
            CharLowerW(sz);
            v8 = sz;
            v23 = -1LL;
            do
              ++v23;
            while ( sz[v23] );
            v24 = sz;
            return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(
                                   (__int64)v8,
                                   v10,
                                   v24,
                                   v23,
                                   bIgnoreCase,
                                   (char **)a4);
          }
          v25 = *(_QWORD *)v8;
          v26 = 0LL;
          v27 = 0LL;
        }
        else
        {
          v25 = *(_QWORD *)v8;
          v26 = L"AppUserModelID";
          v27 = L"Application";
        }
        return (unsigned int)(*(__int64 (__fastcall **)(WCHAR *, const WCHAR *, const unsigned __int16 *))(v25 + 32))(
                               v8,
                               v27,
                               v26);
      }
      v24 = (WCHAR *)(a1 + 224);
      if ( !*(_WORD *)(a1 + 224) )
        return v6;
      v23 = -1LL;
      do
        ++v23;
      while ( v24[v23] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)v8, v10, v24, v23, bIgnoreCase, (char **)a4);
    }
    if ( CompareStringOrdinal((LPCWCH)(a1 + 224), -1, L"Undecided", -1, 1) != 2 )
      return (unsigned int)CAssocShellElement::QueryString(a1 + 8, 33619975LL, (__int64)L"open", (__int64)a4);
  }
  return v6;
}
