/*
 * XREFs of ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C09C8
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18033E4CC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x18013C9B8 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x18013CD20 (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x18015D0CC (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x180163954 (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x180166CE0 (WPP_SF_D.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802BF728 (--4-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1802BFAB4 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WK@Z @ 0x1802C0240 (-UtilCustomizeBuildLabEx@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@.c)
 *     ?UtilGetBuildBranch@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C0340 (-UtilGetBuildBranch@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 */

__int64 __fastcall UtilGetPlatformVersion(_QWORD *a1)
{
  __int64 v2; // r9
  unsigned int DWORD; // esi
  int String; // eax
  unsigned int v5; // edi
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  _WORD *v9; // rax
  char *v10; // rdx
  int v11; // eax
  __int64 *v12; // rdx
  unsigned int v14; // [rsp+30h] [rbp-21h]
  DWORD v15[2]; // [rsp+48h] [rbp-9h] BYREF
  __int64 v16; // [rsp+50h] [rbp-1h]
  void *v17[4]; // [rsp+68h] [rbp+17h] BYREF
  void *v18[4]; // [rsp+88h] [rbp+37h] BYREF

  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((__int64)v15);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((__int64)v17);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>((__int64)v18);
  DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion", L"UBR", v2, 0LL, v14);
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             (LPCWSTR)L"BuildLabEx",
             (__int64)&LocaleName,
             (__int64)v15,
             0,
             1u);
  v5 = String;
  if ( String < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_6;
    v7 = 163;
    v8 = String;
LABEL_5:
    WPP_SF_D(v6[2], v7, (__int64)&WPP_d359020317743459815fb0b1d01d3499_Traceguids, v8);
LABEL_6:
    v9 = (_WORD *)*a1;
    a1[1] = *a1;
    *v9 = 0;
    goto LABEL_20;
  }
  if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
          v18,
          *(const void **)v15,
          (v16 - *(_QWORD *)v15) >> 1) )
  {
    v5 = -2147024882;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_6;
    v7 = 164;
    v8 = -2147024882;
    goto LABEL_5;
  }
  UtilGetBuildBranch(v17);
  v10 = (char *)v17[0];
  if ( v17[0] == v17[1] )
    v10 = 0LL;
  v11 = UtilCustomizeBuildLabEx((__int64)v15, v10, DWORD);
  if ( v11 >= 0 )
  {
    v12 = (__int64 *)v15;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA5u,
        (__int64)&WPP_d359020317743459815fb0b1d01d3499_Traceguids,
        v11);
    v12 = (__int64 *)v18;
  }
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::operator=((__int64)a1, v12);
  v5 = 0;
LABEL_20:
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(v18);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(v17);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)v15);
  return v5;
}
