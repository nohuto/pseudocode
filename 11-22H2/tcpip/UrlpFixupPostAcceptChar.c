/*
 * XREFs of UrlpFixupPostAcceptChar @ 0x1C02511E0
 * Callers:
 *     UrlpFeedAuthority @ 0x1C0250C88 (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x1C0250EFC (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1C0251070 (UrlpFeedQueryAndFragment.c)
 *     UrlpTransferString @ 0x1C0251798 (UrlpTransferString.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C017BF74 (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x1C017BFBC (UrlpAcceptCharFastAndSlashAware.c)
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
