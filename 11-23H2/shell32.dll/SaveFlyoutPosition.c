/*
 * XREFs of SaveFlyoutPosition
 * Callers:
 *     GetSpotlightFlyoutPosition
 * Callees:
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z
 *     ??$to_hstring@_N$0A@@winrt@@YA?AUhstring@0@_N@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=77
void __fastcall SaveFlyoutPosition(int *a1, __int64 a2, int a3, struct winrt::impl::hstring_header *a4, char a5)
{
  int v5; // ebx
  int v7; // edi
  __int64 *v9; // r13
  __int64 *v10; // r12
  __int64 *v11; // r15
  __int64 *v12; // r14
  __int64 *v13; // rdi
  __int64 *v14; // rbx
  winrt::hstring *v15; // rax
  volatile signed __int32 *v16; // rax
  volatile signed __int32 *v17; // rax
  volatile signed __int32 *v18; // rax
  volatile signed __int32 *v19; // rax
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rax
  volatile signed __int32 *v22; // rax
  volatile signed __int32 *v23; // rax
  volatile signed __int32 *v24; // rax
  volatile signed __int32 *v25; // rax
  volatile signed __int32 *v26; // rax
  volatile signed __int32 *v27; // rax
  volatile signed __int32 *v28; // rax
  volatile signed __int32 *v29; // rax
  volatile signed __int32 *v30; // rax
  volatile signed __int32 *v31; // rax
  volatile signed __int32 *v32; // rax
  volatile signed __int32 *v33; // rax
  BYTE *v34; // r9
  int v35; // eax
  const char *v36; // r9
  int v37[2]; // [rsp+20h] [rbp-188h] BYREF
  struct winrt::impl::hstring_header *v38; // [rsp+28h] [rbp-180h] BYREF
  struct winrt::impl::hstring_header *v39; // [rsp+30h] [rbp-178h] BYREF
  struct winrt::impl::hstring_header *v40; // [rsp+38h] [rbp-170h] BYREF
  struct winrt::impl::hstring_header *v41; // [rsp+40h] [rbp-168h] BYREF
  struct winrt::impl::hstring_header *v42; // [rsp+48h] [rbp-160h] BYREF
  struct winrt::impl::hstring_header *v43; // [rsp+50h] [rbp-158h] BYREF
  struct winrt::impl::hstring_header *v44; // [rsp+58h] [rbp-150h] BYREF
  struct winrt::impl::hstring_header *v45; // [rsp+60h] [rbp-148h] BYREF
  volatile signed __int32 *v46; // [rsp+68h] [rbp-140h] BYREF
  __int64 *v47; // [rsp+70h] [rbp-138h]
  __int64 *v48; // [rsp+78h] [rbp-130h]
  __int64 *v49; // [rsp+80h] [rbp-128h]
  __int64 *v50; // [rsp+88h] [rbp-120h]
  volatile signed __int32 *v51; // [rsp+90h] [rbp-118h] BYREF
  volatile signed __int32 *v52; // [rsp+98h] [rbp-110h] BYREF
  volatile signed __int32 *v53; // [rsp+A0h] [rbp-108h] BYREF
  volatile signed __int32 *v54; // [rsp+A8h] [rbp-100h] BYREF
  volatile signed __int32 *v55; // [rsp+B0h] [rbp-F8h] BYREF
  volatile signed __int32 *v56; // [rsp+B8h] [rbp-F0h] BYREF
  volatile signed __int32 *v57; // [rsp+C0h] [rbp-E8h] BYREF
  volatile signed __int32 *v58; // [rsp+C8h] [rbp-E0h] BYREF
  volatile signed __int32 *v59; // [rsp+D0h] [rbp-D8h] BYREF
  volatile signed __int32 *v60; // [rsp+D8h] [rbp-D0h] BYREF
  volatile signed __int32 *v61; // [rsp+E0h] [rbp-C8h] BYREF
  volatile signed __int32 *v62; // [rsp+E8h] [rbp-C0h] BYREF
  volatile signed __int32 *v63; // [rsp+F0h] [rbp-B8h] BYREF
  volatile signed __int32 *v64; // [rsp+F8h] [rbp-B0h] BYREF
  volatile signed __int32 *v65; // [rsp+100h] [rbp-A8h] BYREF
  volatile signed __int32 *v66; // [rsp+108h] [rbp-A0h] BYREF
  volatile signed __int32 *v67; // [rsp+110h] [rbp-98h] BYREF
  volatile signed __int32 *v68; // [rsp+118h] [rbp-90h] BYREF
  volatile signed __int32 *v69; // [rsp+120h] [rbp-88h] BYREF
  volatile signed __int32 *v70; // [rsp+128h] [rbp-80h] BYREF
  volatile signed __int32 *v71; // [rsp+130h] [rbp-78h] BYREF
  volatile signed __int32 *v72; // [rsp+138h] [rbp-70h] BYREF
  volatile signed __int32 *v73; // [rsp+140h] [rbp-68h] BYREF
  volatile signed __int32 *v74; // [rsp+148h] [rbp-60h] BYREF
  volatile signed __int32 *v75; // [rsp+150h] [rbp-58h] BYREF
  volatile signed __int32 *v76; // [rsp+158h] [rbp-50h] BYREF
  volatile signed __int32 *v77; // [rsp+160h] [rbp-48h] BYREF
  volatile signed __int32 *v78; // [rsp+168h] [rbp-40h] BYREF
  volatile signed __int32 *v79; // [rsp+170h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v5 = (int)a4;
  v7 = a2;
  *(_QWORD *)v37 = a2;
  v38 = a4;
  try
  {
    v50 = (__int64 *)winrt::to_hstring<bool,0>((winrt::hstring *)&v46, a5);
    v49 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v78, (winrt::impl *)L",isHovered:");
    winrt::impl::hstring_convert<int>(&v38, SHIDWORD(v38));
    v48 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v77, (winrt::impl *)L",FlyoutY:");
    winrt::impl::hstring_convert<int>(&v45, v5);
    v47 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v76, (winrt::impl *)L",FlyoutX:");
    winrt::impl::hstring_convert<int>(&v44, a3);
    v9 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v75, (winrt::impl *)L",DPI:");
    winrt::impl::hstring_convert<int>((struct winrt::impl::hstring_header **)v37, v37[1]);
    v10 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v74, (winrt::impl *)L",MonsizeY:");
    winrt::impl::hstring_convert<int>(&v43, v7);
    v11 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v73, (winrt::impl *)L",MonSizeX:");
    winrt::impl::hstring_convert<int>(&v42, a1[3]);
    v12 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v72, (winrt::impl *)L",IconBottom:");
    winrt::impl::hstring_convert<int>(&v41, a1[1]);
    v13 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v71, (winrt::impl *)L",IconTop:");
    winrt::impl::hstring_convert<int>(&v40, *a1);
    v14 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v70, (winrt::impl *)L",IconLeft:");
    winrt::impl::hstring_convert<int>(&v39, a1[2]);
    v15 = winrt::hstring::hstring((winrt::hstring *)&v69, (winrt::impl *)L"IconRight:");
    v16 = winrt::operator+((volatile signed __int32 *)&v68, (__int64)v15, (__int64 *)&v39);
    v17 = winrt::operator+((volatile signed __int32 *)&v67, (__int64)v16, v14);
    v18 = winrt::operator+((volatile signed __int32 *)&v66, (__int64)v17, (__int64 *)&v40);
    v19 = winrt::operator+((volatile signed __int32 *)&v65, (__int64)v18, v13);
    v20 = winrt::operator+((volatile signed __int32 *)&v64, (__int64)v19, (__int64 *)&v41);
    v21 = winrt::operator+((volatile signed __int32 *)&v63, (__int64)v20, v12);
    v22 = winrt::operator+((volatile signed __int32 *)&v62, (__int64)v21, (__int64 *)&v42);
    v23 = winrt::operator+((volatile signed __int32 *)&v61, (__int64)v22, v11);
    v24 = winrt::operator+((volatile signed __int32 *)&v60, (__int64)v23, (__int64 *)&v43);
    v25 = winrt::operator+((volatile signed __int32 *)&v59, (__int64)v24, v10);
    v26 = winrt::operator+((volatile signed __int32 *)&v58, (__int64)v25, (__int64 *)v37);
    v27 = winrt::operator+((volatile signed __int32 *)&v57, (__int64)v26, v9);
    v28 = winrt::operator+((volatile signed __int32 *)&v56, (__int64)v27, (__int64 *)&v44);
    v29 = winrt::operator+((volatile signed __int32 *)&v55, (__int64)v28, v47);
    v30 = winrt::operator+((volatile signed __int32 *)&v54, (__int64)v29, (__int64 *)&v45);
    v31 = winrt::operator+((volatile signed __int32 *)&v53, (__int64)v30, v48);
    v32 = winrt::operator+((volatile signed __int32 *)&v52, (__int64)v31, (__int64 *)&v38);
    v33 = winrt::operator+((volatile signed __int32 *)&v51, (__int64)v32, v49);
    winrt::operator+((volatile signed __int32 *)&v79, (__int64)v33, v50);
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
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v69);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v70);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v71);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v41);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v72);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v42);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v73);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v43);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v74);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v37);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v75);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v44);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v76);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v45);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v77);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v78);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v46);
    v34 = (BYTE *)winrt::hstring::c_str((winrt::hstring *)&v79);
    v35 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
            L"SpotlightFlyoutData",
            v34);
    if ( v35 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        76LL,
        (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v35);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v79);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x50,
      (unsigned int)"shell\\inc\\DesktopSpotlightCommon.h",
      v36);
  }
}
