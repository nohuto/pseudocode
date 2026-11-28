/*
 * XREFs of ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x18013D0E8
 * Callers:
 *     ?UtilGetManufacturerInformation@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@00@Z @ 0x18015918C (-UtilGetManufacturerInformation@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@.c)
 *     ?UtilGetBuildBranch@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C15E0 (-UtilGetBuildBranch@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C1C68 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C30E0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C4030 (-GetCommercialId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C4288 (-GetXblSandboxId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1803401AC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ??1?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@QEAA@XZ @ 0x1800E50A0 (--1-$unique_any@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@Q.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x18013D450 (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x180159A28 (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x180164084 (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18016B930 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802C09C8 (--4-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UtilExpandEnvironmentStrings@@YAJPEB_WPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C0A80 (-UtilExpandEnvironmentStrings@@YAJPEB_WPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1802C0D2C (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAAAEAV12@_K@Z @ 0x1802C0E44 (-erase@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAAAEAV12@_K@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K_W@Z @ 0x1802C0F70 (-resize@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_K_W@Z.c)
 */

__int64 __fastcall UtilRegGetString(
        HKEY hkey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValue,
        __int64 a4,
        __int64 pcbData,
        char a6,
        unsigned __int8 a7)
{
  HKEY v8; // rbx
  __int64 v12; // rsi
  unsigned int v14; // ebx
  int v15; // ebx
  HKEY *phkResult; // rax
  LSTATUS ValueW; // eax
  bool v18; // cc
  size_t v19; // rax
  _WORD *v20; // rax
  void *Block[2]; // [rsp+40h] [rbp-20h] BYREF
  char v22; // [rsp+50h] [rbp-10h] BYREF
  HKEY v23; // [rsp+90h] [rbp+30h] BYREF

  v8 = 0LL;
  v23 = 0LL;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(Block);
  v12 = pcbData;
  if ( pcbData )
  {
    if ( a4
      && !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
                             Block,
                             a4) )
    {
      goto LABEL_9;
    }
    v15 = a7;
    if ( lpSubKey || a7 )
    {
      phkResult = (HKEY *)tlx::replace<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&v23);
      ValueW = RegOpenKeyExW(hkey, lpSubKey, 0, (v15 << 8) | 1, phkResult);
      v14 = ValueW;
      if ( ValueW )
        goto LABEL_13;
      hkey = v23;
    }
    LODWORD(pcbData) = 0;
    ValueW = RegGetValueW(hkey, 0LL, lpValue, 2u, 0LL, 0LL, (LPDWORD)&pcbData);
    v14 = ValueW;
    if ( !ValueW )
    {
      Block[1] = Block[0];
      *(_WORD *)Block[0] = 0;
      if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::resize(
                               Block,
                               ((unsigned __int64)(unsigned int)pcbData >> 1) + 1) )
      {
LABEL_9:
        v14 = -2147024882;
LABEL_26:
        v20 = *(_WORD **)v12;
        *(_QWORD *)(v12 + 8) = *(_QWORD *)v12;
        *v20 = 0;
LABEL_27:
        utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(Block);
        tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::~unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>(&v23);
        return v14;
      }
      ValueW = RegGetValueW(hkey, 0LL, lpValue, 2u, 0LL, Block[0], (LPDWORD)&pcbData);
      v14 = ValueW;
      v18 = ValueW <= 0;
      if ( ValueW )
      {
LABEL_15:
        if ( !v18 )
          v14 = (unsigned __int16)ValueW | 0x80070000;
        goto LABEL_26;
      }
      v19 = wcsnlen((const wchar_t *)Block[0], (unsigned __int64)(unsigned int)pcbData >> 1);
      utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::erase(Block, v19);
LABEL_22:
      v14 = 0;
      if ( a6 )
        v14 = UtilExpandEnvironmentStrings((LPCWSTR)Block[0]);
      else
        utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::operator=(v12, Block);
      if ( !v14 )
        goto LABEL_27;
      goto LABEL_26;
    }
LABEL_13:
    if ( !a4 )
    {
      v18 = ValueW <= 0;
      goto LABEL_15;
    }
    goto LABEL_22;
  }
  if ( Block[0] != &v22 )
  {
    operator delete(Block[0]);
    v8 = v23;
  }
  if ( v8 )
    RegCloseKey(v8);
  return 2147942487LL;
}
