/*
 * XREFs of ?UtilCustomizeBuildLabEx@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WK@Z @ 0x1802C14E0
 * Callers:
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C1C68 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _snwscanf_s @ 0x180169DE4 (_snwscanf_s.c)
 *     ??$assign_sprintf@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WZZ @ 0x1802C0950 (--$assign_sprintf@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@tlx@@YAJAEAV-$basic_string@_WU-$ch.c)
 */

__int64 __fastcall UtilCustomizeBuildLabEx(__int64 a1, char *a2, unsigned int a3)
{
  int v7; // [rsp+30h] [rbp-138h]
  int v8; // [rsp+40h] [rbp-128h]
  int v9; // [rsp+50h] [rbp-118h]
  unsigned int v10; // [rsp+60h] [rbp-108h] BYREF
  char v11; // [rsp+64h] [rbp-104h] BYREF
  _BYTE v12[32]; // [rsp+68h] [rbp-100h] BYREF
  _BYTE v13[56]; // [rsp+88h] [rbp-E0h] BYREF
  char v14; // [rsp+C0h] [rbp-A8h] BYREF

  v9 = 24;
  v8 = 64;
  v7 = 16;
  if ( snwscanf_s(
         *(const wchar_t *const *)a1,
         (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1,
         L"%d.%d.%[^.].%[^.].%ls",
         &v10,
         &v11,
         v12,
         v7,
         &v14,
         v8,
         v13,
         v9) != 5 )
    return 2147942413LL;
  if ( !a2 || !*(_WORD *)a2 )
    a2 = &v14;
  return tlx::assign_sprintf<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
           (_QWORD *)a1,
           L"%d.%d.%ls.%ls.%ls",
           v10,
           a3,
           v12,
           a2,
           v13);
}
