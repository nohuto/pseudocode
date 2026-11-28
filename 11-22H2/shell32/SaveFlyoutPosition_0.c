/*
 * XREFs of SaveFlyoutPosition_0 @ 0x18012B1CC
 * Callers:
 *     GetSpotlightFlyoutPosition_0 @ 0x18012AAFC (GetSpotlightFlyoutPosition_0.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180062280 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18006A970 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z @ 0x1801179DC (--$hstring_convert@H@impl@winrt@@YA-AUhstring@1@H@Z.c)
 *     ??$to_hstring@_N$0A@@winrt@@YA?AUhstring@0@_N@Z @ 0x180117B8C (--$to_hstring@_N$0A@@winrt@@YA-AUhstring@0@_N@Z.c)
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z @ 0x180117D54 (--Hwinrt@@YA-AUhstring@0@AEBU10@0@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x180251D10 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18029C968 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=77
void __fastcall SaveFlyoutPosition_0(int *a1, __int64 a2, int a3, void *a4)
{
  int v4; // ebx
  int v6; // edi
  __int64 *v8; // r13
  __int64 *v9; // r12
  __int64 *v10; // r15
  __int64 *v11; // r14
  __int64 *v12; // rdi
  __int64 *v13; // rbx
  winrt::hstring *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  const unsigned __int16 *v33; // r9
  int v34; // eax
  const char *v35; // r9
  int v36[2]; // [rsp+20h] [rbp-188h] BYREF
  void *v37; // [rsp+28h] [rbp-180h] BYREF
  void *v38; // [rsp+30h] [rbp-178h] BYREF
  void *v39; // [rsp+38h] [rbp-170h] BYREF
  void *v40; // [rsp+40h] [rbp-168h] BYREF
  void *v41; // [rsp+48h] [rbp-160h] BYREF
  void *v42; // [rsp+50h] [rbp-158h] BYREF
  void *v43; // [rsp+58h] [rbp-150h] BYREF
  void *v44; // [rsp+60h] [rbp-148h] BYREF
  void *v45; // [rsp+68h] [rbp-140h] BYREF
  __int64 *v46; // [rsp+70h] [rbp-138h]
  __int64 *v47; // [rsp+78h] [rbp-130h]
  __int64 *v48; // [rsp+80h] [rbp-128h]
  __int64 *v49; // [rsp+88h] [rbp-120h]
  void *v50; // [rsp+90h] [rbp-118h] BYREF
  void *v51; // [rsp+98h] [rbp-110h] BYREF
  void *v52; // [rsp+A0h] [rbp-108h] BYREF
  void *v53; // [rsp+A8h] [rbp-100h] BYREF
  void *v54; // [rsp+B0h] [rbp-F8h] BYREF
  void *v55; // [rsp+B8h] [rbp-F0h] BYREF
  void *v56; // [rsp+C0h] [rbp-E8h] BYREF
  void *v57; // [rsp+C8h] [rbp-E0h] BYREF
  void *v58; // [rsp+D0h] [rbp-D8h] BYREF
  void *v59; // [rsp+D8h] [rbp-D0h] BYREF
  void *v60; // [rsp+E0h] [rbp-C8h] BYREF
  void *v61; // [rsp+E8h] [rbp-C0h] BYREF
  void *v62; // [rsp+F0h] [rbp-B8h] BYREF
  void *v63; // [rsp+F8h] [rbp-B0h] BYREF
  void *v64; // [rsp+100h] [rbp-A8h] BYREF
  void *v65; // [rsp+108h] [rbp-A0h] BYREF
  void *v66; // [rsp+110h] [rbp-98h] BYREF
  void *v67; // [rsp+118h] [rbp-90h] BYREF
  void *v68; // [rsp+120h] [rbp-88h] BYREF
  void *v69; // [rsp+128h] [rbp-80h] BYREF
  void *v70; // [rsp+130h] [rbp-78h] BYREF
  void *v71; // [rsp+138h] [rbp-70h] BYREF
  void *v72; // [rsp+140h] [rbp-68h] BYREF
  void *v73; // [rsp+148h] [rbp-60h] BYREF
  void *v74; // [rsp+150h] [rbp-58h] BYREF
  void *v75; // [rsp+158h] [rbp-50h] BYREF
  void *v76; // [rsp+160h] [rbp-48h] BYREF
  void *v77; // [rsp+168h] [rbp-40h] BYREF
  void *v78; // [rsp+170h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v4 = (int)a4;
  v6 = a2;
  *(_QWORD *)v36 = a2;
  v37 = a4;
  try
  {
    v49 = (__int64 *)winrt::to_hstring<bool,0>((winrt::hstring *)&v45, 1);
    v48 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v77, (winrt::impl *)L",isHovered:");
    winrt::impl::hstring_convert<int>((__int64)&v37, SHIDWORD(v37));
    v47 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v76, (winrt::impl *)L",FlyoutY:");
    winrt::impl::hstring_convert<int>((__int64)&v44, v4);
    v46 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v75, (winrt::impl *)L",FlyoutX:");
    winrt::impl::hstring_convert<int>((__int64)&v43, a3);
    v8 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v74, (winrt::impl *)L",DPI:");
    winrt::impl::hstring_convert<int>((__int64)v36, v36[1]);
    v9 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v73, (winrt::impl *)L",MonsizeY:");
    winrt::impl::hstring_convert<int>((__int64)&v42, v6);
    v10 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v72, (winrt::impl *)L",MonSizeX:");
    winrt::impl::hstring_convert<int>((__int64)&v41, a1[3]);
    v11 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v71, (winrt::impl *)L",IconBottom:");
    winrt::impl::hstring_convert<int>((__int64)&v40, a1[1]);
    v12 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v70, (winrt::impl *)L",IconTop:");
    winrt::impl::hstring_convert<int>((__int64)&v39, *a1);
    v13 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v69, (winrt::impl *)L",IconLeft:");
    winrt::impl::hstring_convert<int>((__int64)&v38, a1[2]);
    v14 = winrt::hstring::hstring((winrt::hstring *)&v68, (winrt::impl *)L"IconRight:");
    v15 = winrt::operator+((__int64)&v67, (__int64)v14, (__int64 *)&v38);
    v16 = winrt::operator+((__int64)&v66, v15, v13);
    v17 = winrt::operator+((__int64)&v65, v16, (__int64 *)&v39);
    v18 = winrt::operator+((__int64)&v64, v17, v12);
    v19 = winrt::operator+((__int64)&v63, v18, (__int64 *)&v40);
    v20 = winrt::operator+((__int64)&v62, v19, v11);
    v21 = winrt::operator+((__int64)&v61, v20, (__int64 *)&v41);
    v22 = winrt::operator+((__int64)&v60, v21, v10);
    v23 = winrt::operator+((__int64)&v59, v22, (__int64 *)&v42);
    v24 = winrt::operator+((__int64)&v58, v23, v9);
    v25 = winrt::operator+((__int64)&v57, v24, (__int64 *)v36);
    v26 = winrt::operator+((__int64)&v56, v25, v8);
    v27 = winrt::operator+((__int64)&v55, v26, (__int64 *)&v43);
    v28 = winrt::operator+((__int64)&v54, v27, v46);
    v29 = winrt::operator+((__int64)&v53, v28, (__int64 *)&v44);
    v30 = winrt::operator+((__int64)&v52, v29, v47);
    v31 = winrt::operator+((__int64)&v51, v30, (__int64 *)&v37);
    v32 = winrt::operator+((__int64)&v50, v31, v48);
    winrt::operator+((__int64)&v78, v32, v49);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v50);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v51);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v52);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v54);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v55);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v56);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v57);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v58);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v59);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v60);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v61);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v62);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v63);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v64);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v65);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v66);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v67);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v68);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v69);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v39);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v70);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v40);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v71);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v72);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v42);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v73);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v36);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v74);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v43);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v75);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v44);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v76);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v37);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v77);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v45);
    v33 = winrt::hstring::c_str((winrt::hstring *)&v78);
    v34 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
            L"SpotlightFlyoutData",
            v33);
    if ( v34 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x51,
        (int)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v34);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v78);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x55,
      (unsigned int)"shell\\inc\\DesktopSpotlightCommon.h",
      v35);
  }
}
