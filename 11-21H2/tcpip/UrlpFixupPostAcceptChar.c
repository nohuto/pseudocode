/*
 * XREFs of UrlpFixupPostAcceptChar @ 0x1C024707C
 * Callers:
 *     UrlpFeedAuthority @ 0x1C0246B28 (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x1C0246D9C (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1C0246F04 (UrlpFeedQueryAndFragment.c)
 *     UrlpTransferString @ 0x1C0247634 (UrlpTransferString.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C016E86C (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x1C016E8B4 (UrlpAcceptCharFastAndSlashAware.c)
 */

__int64 __fastcall UrlpFixupPostAcceptChar(__int64 a1)
{
  __int64 result; // rax
  unsigned __int16 v3; // cx

  if ( (*(_DWORD *)(a1 + 24) & 0x100) != 0 )
  {
    result = UrlpAcceptCharFast(37, a1);
    v3 = *(_WORD *)(a1 + 32);
    if ( v3 )
      result = UrlpAcceptCharFastAndSlashAware(v3, a1);
    *(_DWORD *)(a1 + 24) &= ~0x100u;
  }
  return result;
}
