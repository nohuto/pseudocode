/*
 * XREFs of ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018CF4
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018A70 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018CA0 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018C10 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CAssocElement::_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___ @ 0x18026B850 (CAssocElement--_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___.c)
 *     ?IsUrlProtocol@@YAHPEBG@Z @ 0x18026E500 (-IsUrlProtocol@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_QueryStringFallback(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // edi
  WCHAR *v7; // rcx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 v11; // rax
  const unsigned __int16 *v12; // r8
  const WCHAR *v13; // rdx
  WCHAR *v16; // r8
  __int64 v17; // rax
  int v18; // r9d
  int v19; // eax
  __int64 v20; // rax
  _QWORD v21[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR sz[128]; // [rsp+50h] [rbp-138h] BYREF

  *a4 = 0LL;
  v6 = -2147024894;
  if ( a2 < 0 && *(_QWORD *)(a1 + 208) )
  {
    v21[0] = a1;
    v21[1] = a4;
    return (unsigned int)CAssocElement::_QueryKeyValAny__lambda_0adfd94bfaeb435e53fafd3c5c92b03e___(
                           a1,
                           a2,
                           a3,
                           (_DWORD)a4,
                           a2,
                           a3,
                           (__int64)v21);
  }
  v7 = *(WCHAR **)(a1 + 24);
  if ( v7 )
  {
    v8 = a2 - 458753;
    if ( !v8 )
    {
      if ( CompareStringOrdinal((LPCWCH)(a1 + 224), -1, L"Undecided", -1, 1) == 2 )
        return v6;
      return (unsigned int)CAssocShellElement::QueryString(a1 + 8, 33619975LL, (__int64)L"open", (__int64)a4);
    }
    v9 = v8 - 3;
    if ( !v9 )
    {
      v16 = (WCHAR *)(a1 + 224);
      if ( !*(_WORD *)(a1 + 224) )
        return v6;
      v17 = -1LL;
      do
        ++v17;
      while ( v16[v17] );
      v18 = v17;
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((_DWORD)v7, v9, (_DWORD)v16, v18);
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      v11 = *(_QWORD *)v7;
      v12 = L"AppUserModelID";
      v13 = L"Application";
      return (unsigned int)(*(__int64 (__fastcall **)(WCHAR *, const WCHAR *, const unsigned __int16 *))(v11 + 32))(
                             v7,
                             v13,
                             v12);
    }
    v9 = v10 - 1048571;
    if ( !v9 )
    {
      v11 = *(_QWORD *)v7;
      v12 = 0LL;
      v13 = 0LL;
      return (unsigned int)(*(__int64 (__fastcall **)(WCHAR *, const WCHAR *, const unsigned __int16 *))(v11 + 32))(
                             v7,
                             v13,
                             v12);
    }
    if ( v9 != 32112668 )
      return v6;
    v19 = *(_DWORD *)(a1 + 220);
    if ( (v19 & 8) != 0 )
    {
      v18 = 5;
      v16 = (WCHAR *)L"file:";
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((_DWORD)v7, v9, (_DWORD)v16, v18);
    }
    if ( (v19 & 4) != 0 && !*(_BYTE *)(a1 + 744) || (v19 & 2) == 0 && (unsigned int)IsUrlProtocol(*(LPCWSTR *)(a1 + 48)) )
    {
      StringCchPrintfW(sz, 0x80uLL, L"%s:", *(_QWORD *)(a1 + 48));
      CharLowerW(sz);
      v7 = sz;
      v20 = -1LL;
      do
        ++v20;
      while ( sz[v20] );
      v18 = v20;
      v16 = sz;
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((_DWORD)v7, v9, (_DWORD)v16, v18);
    }
  }
  return v6;
}
