/*
 * XREFs of UrlpAcceptCharFast @ 0x1C017CC34
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C02514BC (RtlCanonicalizeUrl.c)
 *     UrlpAcceptChar @ 0x1C0251A08 (UrlpAcceptChar.c)
 *     UrlpFeedAuthority @ 0x1C0251C88 (UrlpFeedAuthority.c)
 *     UrlpFeedQueryAndFragment @ 0x1C0252070 (UrlpFeedQueryAndFragment.c)
 *     UrlpFixupPostAcceptChar @ 0x1C02521E0 (UrlpFixupPostAcceptChar.c)
 *     UrlpTransferString @ 0x1C0252798 (UrlpTransferString.c)
 * Callees:
 *     UrlpReAllocHelper @ 0x1C02525E4 (UrlpReAllocHelper.c)
 */

__int64 __fastcall UrlpAcceptCharFast(__int16 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_WORD *)(a2 + 48) != *(_WORD *)(a2 + 50) || (result = UrlpReAllocHelper(a2), (_BYTE)result) )
  {
    result = *(_QWORD *)(a2 + 40);
    *(_WORD *)(result + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 48))++) = a1;
  }
  return result;
}
