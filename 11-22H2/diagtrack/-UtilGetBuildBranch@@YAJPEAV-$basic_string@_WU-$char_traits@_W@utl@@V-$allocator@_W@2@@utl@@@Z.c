/*
 * XREFs of ?UtilGetBuildBranch@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C15E0
 * Callers:
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C1C68 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1803401AC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x18013D0E8 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     WPP_SF_D @ 0x180167410 (WPP_SF_D.c)
 */

__int64 __fastcall UtilGetBuildBranch(_QWORD *a1)
{
  int String; // ebx
  _WORD *v3; // rax

  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildBranch",
             (__int64)&LocaleName,
             (__int64)a1,
             0,
             1u);
  if ( String < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA1u,
        (__int64)&WPP_d359020317743459815fb0b1d01d3499_Traceguids,
        String);
    v3 = (_WORD *)*a1;
    a1[1] = *a1;
    *v3 = 0;
  }
  return (unsigned int)String;
}
