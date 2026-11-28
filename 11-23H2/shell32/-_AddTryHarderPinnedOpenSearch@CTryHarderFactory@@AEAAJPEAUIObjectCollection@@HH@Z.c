/*
 * XREFs of ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1802E899C
 * Callers:
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802E08E0 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x1802E0874 (-IsValidOpenSearchTemplate@@YAHPEBG@Z.c)
 *     CreateTryHarderItemInternet @ 0x1802E9FE0 (CreateTryHarderItemInternet.c)
 */

__int64 __fastcall CTryHarderFactory::_AddTryHarderPinnedOpenSearch(
        CTryHarderFactory *this,
        struct IObjectCollection *a2,
        int a3,
        int a4)
{
  int TryHarderItemInternet; // ebx
  int v8; // r15d
  unsigned int i; // edi
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v13[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v14[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszFirst[2088]; // [rsp+670h] [rbp+570h] BYREF

  TryHarderItemInternet = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_TryHarderPinnedOpenSearch) )
  {
    v8 = 1;
    for ( i = 0; (int)i <= a3; ++i )
    {
      if ( !v8 || TryHarderItemInternet < 0 || a4 > a3 )
        break;
      TryHarderItemInternet = StringCchPrintfW(v13, 260LL, L"OpenSearch%d", i);
      if ( TryHarderItemInternet >= 0 )
      {
        if ( SHRegGetStringEx(
               HKEY_CURRENT_USER,
               L"Software\\Policies\\Microsoft\\Windows\\Explorer",
               v13,
               2u,
               pszFirst,
               0x824u) >= 0
          && pszFirst[0] )
        {
          TryHarderItemInternet = StringCchPrintfW(v14, 260LL, L"OpenSearchLabel%d", i);
          if ( TryHarderItemInternet >= 0
            && SHRegGetStringEx(
                 HKEY_CURRENT_USER,
                 L"Software\\Policies\\Microsoft\\Windows\\Explorer",
                 v14,
                 2u,
                 psz,
                 0x104u) >= 0 )
          {
            StrTrimW(psz, Str);
            if ( psz[0] )
            {
              if ( (unsigned int)IsValidOpenSearchTemplate(pszFirst) )
              {
                TryHarderItemInternet = CreateTryHarderItemInternet(
                                          8,
                                          (unsigned int)pszFirst,
                                          (unsigned int)psz,
                                          (unsigned int)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                                          (__int64)&v11);
                if ( TryHarderItemInternet >= 0 )
                {
                  TryHarderItemInternet = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(
                                            a2,
                                            v11);
                  if ( TryHarderItemInternet >= 0 )
                    ++a4;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                }
              }
            }
          }
        }
        else
        {
          v8 = 0;
        }
      }
    }
  }
  return (unsigned int)TryHarderItemInternet;
}
