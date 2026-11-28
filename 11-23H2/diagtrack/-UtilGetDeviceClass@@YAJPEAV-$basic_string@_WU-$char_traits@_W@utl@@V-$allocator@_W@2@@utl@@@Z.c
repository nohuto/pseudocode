/*
 * XREFs of ?UtilGetDeviceClass@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800E51C4
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800E4024 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008C210 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?UtilLoadModFromSystem@@YA?AV?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@PEB_W@Z @ 0x18013CBE4 (-UtilLoadModFromSystem@@YA-AV-$unique_any@U-$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeL.c)
 *     WPP_SF_D @ 0x180166CE0 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x1801677B0 (WPP_SF_.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802BEB90 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique_for_overwrite@$$BY0A@_W$0A@@utl@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@0@_K@Z @ 0x1802BF6E8 (--$make_unique_for_overwrite@$$BY0A@_W$0A@@utl@@YA-AV-$unique_ptr@$$BY0A@_WU-$default_delete@$$B.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1802BFA8C (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UtilGetDeviceClass(__int64 a1)
{
  void *v2; // rbx
  void *v3; // rdi
  unsigned int v4; // r14d
  FARPROC ProcAddress; // rax
  __int64 (__fastcall *v6)(unsigned int *, unsigned int *, void *, void *); // r14
  NTSTATUS v7; // eax
  signed int v8; // eax
  __int64 unique_for; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  void *v16; // [rsp+30h] [rbp-10h] BYREF
  void *v17; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+78h] [rbp+38h] BYREF
  HMODULE hModule; // [rsp+80h] [rbp+40h] BYREF
  void *v21; // [rsp+88h] [rbp+48h] BYREF

  v19 = 0;
  v18 = 0;
  v2 = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  v16 = 0LL;
  UtilLoadModFromSystem(&hModule);
  if ( !hModule )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 140LL, &WPP_d359020317743459815fb0b1d01d3499_Traceguids);
    v4 = -2147023739;
    goto LABEL_42;
  }
  ProcAddress = GetProcAddress(hModule, "RtlConvertDeviceFamilyInfoToString");
  v6 = (__int64 (__fastcall *)(unsigned int *, unsigned int *, void *, void *))ProcAddress;
  if ( !ProcAddress )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_d359020317743459815fb0b1d01d3499_Traceguids);
    v4 = -2147024769;
    goto LABEL_42;
  }
  v7 = ((__int64 (__fastcall *)(unsigned int *, unsigned int *, _QWORD, _QWORD))ProcAddress)(&v19, &v18, 0LL, 0LL);
  if ( v7 != -1073741789 )
    goto LABEL_12;
  if ( !v19 || !v18 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_41;
    v14 = 142LL;
    goto LABEL_40;
  }
  unique_for = utl::make_unique_for_overwrite<wchar_t [0],0>(&v17, v19);
  utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=(&v21, unique_for);
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v17);
  v2 = v21;
  if ( !v21 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_21;
    v11 = 143LL;
LABEL_20:
    WPP_SF_(v10[2], v11, &WPP_d359020317743459815fb0b1d01d3499_Traceguids);
LABEL_21:
    v4 = -2147024882;
    goto LABEL_42;
  }
  v12 = utl::make_unique_for_overwrite<wchar_t [0],0>(&v17, v18);
  utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=(&v16, v12);
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v17);
  v3 = v16;
  if ( !v16 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_21;
    v11 = 144LL;
    goto LABEL_20;
  }
  v7 = v6(&v19, &v18, v2, v16);
  if ( v7 < 0 )
  {
LABEL_12:
    v8 = RtlNtStatusToDosError(v7);
    v4 = v8;
    if ( v8 > 0 )
      v4 = (unsigned __int16)v8 | 0x80070000;
    goto LABEL_42;
  }
  if ( !v19 || !v18 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_41;
    v14 = 145LL;
LABEL_40:
    WPP_SF_(v13[2], v14, &WPP_d359020317743459815fb0b1d01d3499_Traceguids);
LABEL_41:
    v4 = -2147467261;
    goto LABEL_42;
  }
  if ( (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(a1, v2) )
  {
    v4 = 0;
  }
  else
  {
    v4 = -2147024882;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        146LL,
        &WPP_d359020317743459815fb0b1d01d3499_Traceguids,
        2147942414LL);
  }
LABEL_42:
  if ( hModule )
    FreeLibrary(hModule);
  if ( v3 )
    operator delete[](v3);
  if ( v2 )
    operator delete[](v2);
  return v4;
}
