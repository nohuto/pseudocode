/*
 * XREFs of ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18061A43C
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180618890 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x180619C78 (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x180619DD4 (-_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180087D44 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180270FB8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z @ 0x18031821C (-SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z.c)
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x180617914 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x1806179F8 (-IsValidBitmapWallpaperType@@YAHPEBG@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetNewWallpaper(LPWSTR *this, char *a2)
{
  _WORD *v3; // rbx
  HLOCAL v5; // rsi
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // r14
  unsigned int v12; // r14d
  WCHAR v13; // ax
  DWORD Connection; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  const WCHAR **v22; // r14
  int valid; // eax
  const WCHAR *v24; // rdx
  LPWSTR *v25; // rcx
  const WCHAR *v26; // rdx
  HLOCAL v28; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  _BYTE LocalName[16]; // [rsp+40h] [rbp-20h] BYREF

  hMem = 0LL;
  v3 = 0LL;
  v28 = 0LL;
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
  while ( *(_WORD *)&a2[2 * v7] );
  v8 = _AllocStringWorker<CTLocalAllocPolicy>((__int64)this, (__int64)a2, a2, v7, 1LL, (STRSAFE_LPWSTR *)&hMem);
  v5 = hMem;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)hMem + v11) );
    wcscpy((wchar_t *)LocalName, L"Ą");
    v12 = v11 + 1;
    v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v9, 64, 0x104uLL, &v28);
    if ( v10 >= 0 )
    {
      v3 = v28;
      if ( *((_WORD *)v5 + 1) != 58 )
      {
LABEL_19:
        v19 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, _WORD *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                          + 32LL))(
                g_pActiveDesk,
                v3,
                *(unsigned int *)LocalName,
                0LL);
        v10 = v19;
        if ( v19 >= 0 )
        {
          if ( v19 != 458986 )
            goto LABEL_24;
          LocalFree(v3);
          wcscpy((wchar_t *)LocalName, L"ࠤ");
          v21 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v20, 64, 0x824uLL, &v28);
          v3 = v28;
          v10 = v21;
          if ( v21 >= 0 )
            v10 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, HLOCAL, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                             + 32LL))(
                    g_pActiveDesk,
                    v28,
                    *(unsigned int *)LocalName,
                    0LL);
          if ( !v10 )
          {
LABEL_24:
            v22 = (const WCHAR **)(this + 685);
            if ( StrCmpICW(v3, (LPCWSTR)v5) )
            {
              valid = IsValidBitmapWallpaperType((const unsigned __int16 *)a2);
              v24 = 0LL;
              if ( !valid )
                v24 = (const WCHAR *)a2;
              Str_SetPtrW(this + 685, v24);
              v10 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, HLOCAL, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
                      g_pActiveDesk,
                      v5,
                      0LL);
            }
            GetWallpaperWithPath((char *)v5, (char *)v3, *(int *)LocalName);
            v25 = this + 688;
            v26 = v3;
            if ( *v22 )
              v26 = *v22;
            if ( !*v25 )
              Str_SetPtrW(v25, v26);
          }
        }
        goto LABEL_34;
      }
      v13 = *(_WORD *)v5;
      wcscpy((wchar_t *)&LocalName[6], L":");
      *(_WORD *)&LocalName[4] = v13;
      Connection = SHWNetGetConnection((LPCWSTR)&LocalName[4], (LPWSTR)v28, (LPDWORD)LocalName);
      if ( Connection != 234 )
      {
LABEL_12:
        if ( !Connection && *v3 == 92 && v3[1] == 92 )
        {
          StringCchCatW(v3, *(unsigned int *)LocalName, (char *)v5 + 4);
          if ( (int)StringCchCopyW((char *)v5, v12, (char *)v3) < 0 )
          {
            LocalFree(v5);
            do
              ++v6;
            while ( v3[v6] );
            v18 = _AllocStringWorker<CTLocalAllocPolicy>(v17, v16, (char *)v3, v6, 1LL, (STRSAFE_LPWSTR *)&hMem);
            v5 = hMem;
            v10 = v18;
            if ( v18 < 0 )
              goto LABEL_34;
          }
        }
        goto LABEL_19;
      }
      *(_DWORD *)LocalName += v12;
      v10 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v15, 64, *(unsigned int *)LocalName, &v28);
      if ( v10 >= 0 )
      {
        v3 = v28;
        Connection = SHWNetGetConnection((LPCWSTR)&LocalName[4], (LPWSTR)v28, (LPDWORD)LocalName);
        goto LABEL_12;
      }
    }
    v3 = v28;
  }
LABEL_34:
  LocalFree(v5);
  LocalFree(v3);
  return (unsigned int)v10;
}
