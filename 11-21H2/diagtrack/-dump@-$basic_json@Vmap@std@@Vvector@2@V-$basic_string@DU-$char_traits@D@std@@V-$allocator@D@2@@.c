/*
 * XREFs of ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x18006FC40
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x18006BB10 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800C50A0 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801BC300 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x18020D3B0 (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006FF10 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x1800700E0 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800700E0.c)
 *     ?_Tidy@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@IEAAXXZ @ 0x180070630 (-_Tidy@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@IEAAXXZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800EB2B0 (--1locale@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     atexit @ 0x180179720 (atexit.c)
 *     _Init_thread_footer @ 0x18017D838 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18017D8A0 (_Init_thread_header.c)
 *     std::locale::locale_nlohmann::_anonymous_namespace_::DecimalSeparator_ @ 0x1801B4CDC (std--locale--locale_nlohmann--_anonymous_namespace_--DecimalSeparator_.c)
 *     ??0?$numpunct@D@std@@QEAA@_K@Z @ 0x1801B6004 (--0-$numpunct@D@std@@QEAA@_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
        int a1,
        __int64 a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rax
  __int64 v6; // rcx
  _BYTE v7[8]; // [rsp+38h] [rbp-C8h] BYREF
  struct std::locale::_Locimp *v8; // [rsp+40h] [rbp-C0h]
  int v9; // [rsp+4Ch] [rbp-B4h]
  _QWORD v10[2]; // [rsp+50h] [rbp-B0h] BYREF
  void *v11; // [rsp+60h] [rbp-A0h] BYREF
  void **v12; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v13[96]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v14; // [rsp+D0h] [rbp-30h]
  int v15; // [rsp+D8h] [rbp-28h]
  _BYTE v16[104]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD *v17; // [rsp+188h] [rbp+88h]

  v10[0] = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbtable'{for `std::istream'};
  v11 = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbtable'{for `std::ostream'};
  std::ios::ios(v16);
  std::iostream::basic_iostream<char>(v10, &v12, 0LL);
  *(_QWORD *)((char *)v10 + *(int *)(v10[0] + 4LL)) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(int *)((char *)&v9 + *(int *)(v10[0] + 4LL)) = *(_DWORD *)(v10[0] + 4LL) - 152;
  std::streambuf::streambuf(&v12);
  v12 = &std::stringbuf::`vftable';
  v14 = 0LL;
  v15 = 0;
  if ( __TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&__TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA);
    if ( __TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA == -1 )
    {
      v17 = operator new(0x30uLL);
      std::numpunct<char>::numpunct<char>(v17);
      *v17 = &off_1803389C8;
      v8 = std::locale::_Init(1);
      std::locale::locale_nlohmann::_anonymous_namespace_::DecimalSeparator_(v6, v7, v17);
      std::locale::~locale((std::locale *)v7);
      atexit(`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump'::`2'::`dynamic atexit destructor for 'loc'');
      Init_thread_footer(&__TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA);
    }
  }
  std::ios::imbue(
    (char *)v10 + *(int *)(v10[0] + 4LL),
    v7,
    &`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump'::`2'::loc);
  if ( v8 )
  {
    v4 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(struct std::locale::_Locimp *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v4 )
      (**v4)(v4, 1LL);
  }
  std::ios_base::precision((std::ios_base *)((char *)v10 + *(int *)(v10[0] + 4LL)), 15LL);
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
    a1,
    (unsigned int)&v11,
    0,
    0,
    0);
  std::stringbuf::str(&v12, a2);
  *(_QWORD *)((char *)v10 + *(int *)(v10[0] + 4LL)) = &std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(int *)((char *)&v9 + *(int *)(v10[0] + 4LL)) = *(_DWORD *)(v10[0] + 4LL) - 152;
  v12 = &std::stringbuf::`vftable';
  std::stringbuf::_Tidy(&v12);
  std::streambuf::~streambuf<char,std::char_traits<char>>(&v12);
  std::iostream::~basic_iostream<char,std::char_traits<char>>(v13);
  std::ios::~ios<char,std::char_traits<char>>(v16);
  return a2;
}
