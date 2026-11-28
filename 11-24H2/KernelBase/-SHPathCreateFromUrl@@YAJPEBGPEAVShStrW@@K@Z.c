/*
 * XREFs of ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE50
 * Callers:
 *     PathCreateFromUrlW @ 0x18002ECF0 (PathCreateFromUrlW.c)
 *     PathCreateFromUrlAlloc @ 0x180110A30 (PathCreateFromUrlAlloc.c)
 *     PathCreateFromUrlA @ 0x18012EC70 (PathCreateFromUrlA.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18002FCEC (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FD30 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180030210 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18003088C (-IsDrive@@YAHPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180037508 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall SHPathCreateFromUrl(LPCWSTR lpString, struct ShStrW *a2, unsigned int a3)
{
  struct ShStrW *v3; // rax
  unsigned int v4; // esi
  _WORD *v6; // rcx
  int Error; // r12d
  unsigned int v9; // edx
  unsigned __int16 *v10; // rbx
  __int16 *v11; // rax
  __int16 i; // cx
  unsigned int v14; // eax
  unsigned __int64 v15; // rsi
  unsigned int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rcx
  _WORD *v19; // r8
  _WORD *v20; // rax
  __int64 v21; // r14
  _WORD *v22; // rax
  _WORD *v23; // rdx
  void *v24; // r15
  _WORD *v25; // rcx
  _WORD *v26; // rax
  _WORD *v27; // rax
  _DWORD v29[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v31; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v32; // [rsp+60h] [rbp-A0h]
  int v33; // [rsp+68h] [rbp-98h]
  _WORD v34[68]; // [rsp+A0h] [rbp-60h] BYREF
  HLOCAL hMem; // [rsp+128h] [rbp+28h]
  unsigned int v36; // [rsp+130h] [rbp+30h]

  v3 = (struct ShStrW *)*((_QWORD *)a2 + 17);
  v4 = a3;
  v6 = v34;
  v34[0] = 0;
  hMem = v34;
  v36 = 65;
  if ( v3 != a2 )
  {
    LocalFree(v3);
    v6 = hMem;
  }
  *(_WORD *)a2 = 0;
  *((_QWORD *)a2 + 17) = a2;
  *((_DWORD *)a2 + 36) = 65;
  if ( v6 != v34 )
    LocalFree(v6);
  hMem = v34;
  Error = 1;
  v34[0] = 0;
  v36 = 65;
  if ( lpString && *lpString )
  {
    v14 = lstrlenW(lpString);
    v15 = v14;
    if ( !v14 )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_44;
    }
    v16 = v36;
    Error = 0;
    LODWORD(v17) = v36;
    if ( (int)v15 + 1 > v36 )
    {
      do
        v17 = (unsigned int)(4 * v17);
      while ( (int)v15 + 1 > (unsigned int)v17 );
      if ( (_DWORD)v17 != v36 )
      {
        v21 = (unsigned int)v17;
        if ( !is_mul_ok((unsigned int)v17, 2uLL) )
        {
          Error = -2147024362;
          v4 = a3;
          goto LABEL_6;
        }
        v22 = LocalAlloc(0x40u, 2LL * (unsigned int)v17);
        v23 = v22;
        if ( !v22 )
        {
          Error = -2147024882;
          v4 = a3;
          goto LABEL_6;
        }
        v24 = v22;
        if ( (unsigned __int64)(v17 - 1) > 0x7FFFFFFE )
        {
          Error = -2147024809;
          if ( (_DWORD)v17 )
            *v22 = 0;
        }
        else
        {
          v25 = hMem;
          do
          {
            if ( !(2147483646LL - (unsigned int)v17 + v21) )
              break;
            if ( !*v25 )
              break;
            *v23++ = *v25++;
            --v21;
          }
          while ( v21 );
          v26 = v23 - 1;
          Error = -2147024774;
          if ( v21 )
          {
            v26 = v23;
            Error = 0;
          }
          *v26 = 0;
        }
        if ( hMem != v34 )
          LocalFree(hMem);
        hMem = v24;
        v16 = v17;
        v34[0] = 0;
        v36 = v17;
      }
    }
    if ( Error >= 0 )
    {
      v18 = v16;
      if ( (unsigned __int64)v16 - 1 <= 0x7FFFFFFE )
      {
        if ( v15 <= 0x7FFFFFFE )
        {
          v19 = hMem;
          do
          {
            if ( !(v15 - v16 + v18) )
              break;
            if ( !*lpString )
              break;
            *v19++ = *lpString++;
            --v18;
          }
          while ( v18 );
          v20 = v19 - 1;
          v4 = a3;
          Error = -2147024774;
          if ( v18 )
          {
            v20 = v19;
            Error = 0;
          }
          *v20 = 0;
          goto LABEL_6;
        }
        Error = -2147024809;
        goto LABEL_43;
      }
      Error = -2147024809;
      if ( v16 )
LABEL_43:
        *(_WORD *)hMem = 0;
    }
LABEL_44:
    v4 = a3;
  }
LABEL_6:
  if ( Error >= 0 )
  {
    memset_0(v29, 0, 0x50uLL);
    BreakUrls((unsigned __int16 *)hMem, (struct _UrlParts *)v29, 0LL, 0LL, 0LL, 0);
    if ( v30 == 9 )
    {
      if ( v32 && (unsigned int)IsDrive(v32) )
        v29[0] &= ~0x100u;
      v10 = v31;
      if ( v31 && !*v31 )
      {
        v10 = 0LL;
        v31 = 0LL;
      }
      v30 = 0;
      Error = 0;
      if ( v10 )
      {
        Error = ShStrW::Append(a2, L"//", 0xFFFFFFFF);
        if ( Error >= 0 )
          Error = ShStrW::Append(a2, v10, 0xFFFFFFFF);
      }
      if ( Error >= 0 )
      {
        if ( !v33 || (Error = BuildPath((struct _UrlParts *)v29, v9, a2), Error >= 0) )
        {
          if ( (v4 & 0x10000) != 0 )
          {
            WininetFixFileSlashes(*((unsigned __int16 **)a2 + 17));
          }
          else
          {
            v11 = (__int16 *)*((_QWORD *)a2 + 17);
            for ( i = *v11; i; ++v11 )
            {
              if ( i == 63 || i == 35 )
                break;
              if ( i == 47 )
                *v11 = 92;
              i = v11[1];
            }
          }
          if ( (v29[0] & 0x10000000) == 0 && (v4 & 0x20000) == 0 )
            Error = SHUrlUnescapeW(*((unsigned __int16 **)a2 + 17), v4);
          if ( Error >= 0 )
          {
            v27 = (_WORD *)*((_QWORD *)a2 + 17);
            if ( *v27 )
            {
              if ( v27[1] == 124 )
                v27[1] = 58;
            }
          }
        }
      }
    }
    else
    {
      Error = -2147024809;
    }
  }
  if ( hMem != v34 )
    LocalFree(hMem);
  return (unsigned int)Error;
}
