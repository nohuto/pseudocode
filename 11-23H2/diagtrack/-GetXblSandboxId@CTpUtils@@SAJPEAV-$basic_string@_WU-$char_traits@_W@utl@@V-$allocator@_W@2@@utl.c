/*
 * XREFs of ?GetXblSandboxId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C2FE8
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C1E40 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800F3B30 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x18013A048 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x18013C9B8 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x18013CD20 (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x180163954 (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1802BFAB4 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTpUtils::GetXblSandboxId(_QWORD *a1)
{
  int String; // ebx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  __int64 v5; // r8
  DWORD pulDeviceFamily[2]; // [rsp+48h] [rbp-59h] BYREF
  DWORD v8[2]; // [rsp+50h] [rbp-51h] BYREF
  __int64 v9; // [rsp+58h] [rbp-49h]
  _BYTE v10[56]; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v11[24]; // [rsp+B0h] [rbp+Fh] BYREF
  wchar_t v12[8]; // [rsp+C8h] [rbp+27h] BYREF
  __int128 v13; // [rsp+D8h] [rbp+37h]

  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((__int64)v8);
  String = 0;
  pulDeviceFamily[0] = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  if ( pulDeviceFamily[0] == 5 )
  {
    Library = LoadLibraryExW(L"XboxLiveTitleId.dll", 0LL, 0x800u);
    *(_QWORD *)pulDeviceFamily = Library;
    if ( Library && (ProcAddress = GetProcAddress(Library, "GetSystemXboxLiveInfo")) != 0LL )
    {
      if ( !((unsigned int (__fastcall *)(__int64, _BYTE *))ProcAddress)(1LL, v10) )
      {
        *(_OWORD *)v12 = 0LL;
        v13 = 0LL;
        StringCchPrintfW(v12, 0x10uLL, (wchar_t *)L"%S", v11);
        v5 = -1LL;
        do
          ++v5;
        while ( v12[v5] );
        utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(v8, v12, v5);
      }
    }
    else
    {
      String = -2147467263;
    }
    Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)pulDeviceFamily);
  }
  else
  {
    String = UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\XboxLive",
               L"Sandbox",
               (__int64)L"RETAIL",
               (__int64)v8,
               0,
               1u);
    if ( String < 0 )
    {
      utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(v8, L"RETAIL", 6LL);
      String = 0;
    }
  }
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
    a1,
    *(const void **)v8,
    (v9 - *(_QWORD *)v8) >> 1);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)v8);
  return (unsigned int)String;
}
