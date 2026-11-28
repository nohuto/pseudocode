/*
 * XREFs of ?UtilGetMarkerFileData@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x18013CDCC
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800E3BE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilGetSystemDirectory2@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@G_N@Z @ 0x18013D384 (-UtilGetSystemDirectory2@@YAJAEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x18013D450 (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x180146E10 (-append@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     WPP_SF_D @ 0x180167410 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18016B930 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1802C0D54 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     ?reset@?$unique_any@Ufind_handle_traits@tlx@@@tlx@@QEAAXPEAX@Z @ 0x1802C0F44 (-reset@-$unique_any@Ufind_handle_traits@tlx@@@tlx@@QEAAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UtilGetMarkerFileData(__int64 a1)
{
  __int64 v2; // rbx
  int SystemDirectory2; // edi
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9
  HANDLE FirstFileW; // rax
  __int64 v8; // rax
  int v9; // eax
  __int64 i; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+28h] [rbp-E0h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+30h] [rbp-D8h] BYREF
  char v15; // [rsp+40h] [rbp-C8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+58h] [rbp-B0h] BYREF

  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(lpFileName);
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v2 = -1LL;
  v13 = -1LL;
  SystemDirectory2 = UtilGetSystemDirectory2(lpFileName);
  if ( SystemDirectory2 < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v5 = 20LL;
      v6 = (unsigned int)SystemDirectory2;
LABEL_5:
      WPP_SF_D(v4[2], v5, &WPP_71eca0afb86839c086eb3504b310d187_Traceguids, v6);
      goto LABEL_27;
    }
    goto LABEL_27;
  }
  if ( !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::append(
                           lpFileName,
                           L"drivers\\*.mrk",
                           13LL) )
  {
    SystemDirectory2 = -2147024882;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_27;
    v5 = 21LL;
LABEL_10:
    v6 = 2147942414LL;
    goto LABEL_5;
  }
  FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
  tlx::unique_any<tlx::find_handle_traits>::reset(&v13, FirstFileW);
  v2 = v13;
  if ( v13 == -1 )
  {
    SystemDirectory2 = -2147023728;
    goto LABEL_27;
  }
  FindFileData.cFileName[259] = 0;
  v8 = -1LL;
  do
    ++v8;
  while ( FindFileData.cFileName[v8] );
  v9 = v8 - 1;
  for ( i = v9; i >= 0; --i )
  {
    if ( FindFileData.cFileName[i] == 46 )
    {
      FindFileData.cFileName[v9] = 0;
      break;
    }
    --v9;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( FindFileData.cFileName[v11] );
  if ( (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
                          a1,
                          FindFileData.cFileName) )
  {
    SystemDirectory2 = 0;
    goto LABEL_27;
  }
  SystemDirectory2 = -2147024882;
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v5 = 22LL;
    goto LABEL_10;
  }
LABEL_27:
  if ( v2 != -1 )
    FindClose((HANDLE)v2);
  if ( (char *)lpFileName[0] != &v15 )
    operator delete((void *)lpFileName[0]);
  return (unsigned int)SystemDirectory2;
}
