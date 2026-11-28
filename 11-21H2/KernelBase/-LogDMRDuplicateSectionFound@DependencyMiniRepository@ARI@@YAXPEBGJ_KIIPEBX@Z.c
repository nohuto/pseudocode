/*
 * XREFs of ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18011F7A0
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001B49C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z @ 0x18011F674 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KI0PEBX@Z.c)
 */

void __fastcall ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        struct _EVENT_DATA_DESCRIPTOR *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  struct _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  LOWORD(v6.Ptr) = (unsigned __int8)a5;
  WORD1(v6.Ptr) = BYTE1(a5);
  WORD2(v6.Ptr) = BYTE2(a5);
  LOWORD(v6.Size) = 0;
  HIWORD(v6.Ptr) = HIBYTE(a5);
  ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
    this,
    (const unsigned __int16 *)HIBYTE(a5),
    a3,
    a4,
    &v6,
    a6);
}
