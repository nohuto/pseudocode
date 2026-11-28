/*
 * XREFs of ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18056A374
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1805687D0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x180569BB0 (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x180569D0C (-_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800AA56C (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z @ 0x1802BF754 (-SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z.c)
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x180567858 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x18056793C (-IsValidBitmapWallpaperType@@YAHPEBG@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetNewWallpaper(LPWSTR *this, const unsigned __int16 *a2)
{
  HLOCAL v4; // rsi
  _WORD *v5; // rdi
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r9
  int v8; // eax
  void *v9; // rcx
  int v10; // ebx
  __int64 v11; // r14
  unsigned int v12; // r14d
  WCHAR v13; // ax
  DWORD Connection; // eax
  void *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  void *v20; // rcx
  int v21; // eax
  int valid; // eax
  const WCHAR *v23; // rdx
  LPWSTR *v24; // rcx
  const WCHAR *v25; // rdx
  HLOCAL v27; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  _BYTE LocalName[16]; // [rsp+40h] [rbp-20h] BYREF

  hMem = 0LL;
  v27 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( !a2 )
  {
    v10 = -2147024809;
    goto LABEL_34;
  }
  v6 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v8 = _AllocStringWorker<CTLocalAllocPolicy>((__int64)this, (__int64)a2, a2, v7, 1LL, &hMem);
  v4 = hMem;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)hMem + v11) );
    wcscpy((wchar_t *)LocalName, L"Ą");
    v12 = v11 + 1;
    v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v9, 0x40u, 0x104uLL, &v27);
    if ( v10 >= 0 )
    {
      v5 = v27;
      if ( *((_WORD *)v4 + 1) != 58 )
      {
LABEL_19:
        v19 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, _WORD *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                          + 32LL))(
                g_pActiveDesk,
                v5,
                *(unsigned int *)LocalName,
                0LL);
        v10 = v19;
        if ( v19 >= 0 )
        {
          if ( v19 != 458986 )
            goto LABEL_37;
          LocalFree(v5);
          wcscpy((wchar_t *)LocalName, L"ࠤ");
          v21 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v20, 0x40u, 0x824uLL, &v27);
          v5 = v27;
          v10 = v21;
          if ( v21 >= 0 )
            v10 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, HLOCAL, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                             + 32LL))(
                    g_pActiveDesk,
                    v27,
                    *(unsigned int *)LocalName,
                    0LL);
          if ( !v10 )
          {
LABEL_37:
            if ( StrCmpICW(v5, (LPCWSTR)v4) )
            {
              valid = IsValidBitmapWallpaperType(a2);
              v23 = 0LL;
              if ( !valid )
                v23 = a2;
              Str_SetPtrW(this + 685, v23);
              v10 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, HLOCAL, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
                      g_pActiveDesk,
                      v4,
                      0LL);
            }
            GetWallpaperWithPath((char *)v4, (char *)v5, *(int *)LocalName);
            v24 = this + 688;
            v25 = v5;
            if ( this[685] )
              v25 = this[685];
            if ( !*v24 )
              Str_SetPtrW(v24, v25);
          }
        }
        goto LABEL_34;
      }
      v13 = *(_WORD *)v4;
      wcscpy((wchar_t *)&LocalName[6], L":");
      *(_WORD *)&LocalName[4] = v13;
      Connection = SHWNetGetConnection((LPCWSTR)&LocalName[4], (LPWSTR)v27, (LPDWORD)LocalName);
      if ( Connection != 234 )
      {
LABEL_12:
        if ( !Connection && *v5 == 92 && v5[1] == 92 )
        {
          StringCchCatW(v5, *(unsigned int *)LocalName, (char *)v4 + 4);
          if ( (int)StringCchCopyW((char *)v4, v12, (char *)v5) < 0 )
          {
            LocalFree(v4);
            do
              ++v6;
            while ( v5[v6] );
            v18 = _AllocStringWorker<CTLocalAllocPolicy>(v17, v16, v5, v6, 1LL, &hMem);
            v4 = hMem;
            v10 = v18;
            if ( v18 < 0 )
              goto LABEL_34;
          }
        }
        goto LABEL_19;
      }
      *(_DWORD *)LocalName += v12;
      v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v15, 0x40u, *(unsigned int *)LocalName, &v27);
      if ( v10 >= 0 )
      {
        v5 = v27;
        Connection = SHWNetGetConnection((LPCWSTR)&LocalName[4], (LPWSTR)v27, (LPDWORD)LocalName);
        goto LABEL_12;
      }
    }
    v5 = v27;
  }
LABEL_34:
  LocalFree(v4);
  LocalFree(v5);
  return (unsigned int)v10;
}
