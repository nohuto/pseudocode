/*
 * XREFs of ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x180128480
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800186E4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CD89A (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x18012836C (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRSectionNotFound(
        struct _EVENT_DATA_DESCRIPTOR *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  wchar_t v5[8]; // [rsp+30h] [rbp-28h] BYREF

  v5[0] = (unsigned __int8)a4;
  v5[1] = BYTE1(a4);
  v5[2] = BYTE2(a4);
  v5[3] = HIBYTE(a4);
  v5[4] = 0;
  ARI::DependencyMiniRepository::LogDMRSectionNotFound(this, a5, a3, v5, a5);
}
