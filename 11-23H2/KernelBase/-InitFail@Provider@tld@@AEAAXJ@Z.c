/*
 * XREFs of ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x1800D7CB8
 * Callers:
 *     ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x1800BC288 (--$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z.c)
 * Callees:
 *     ?MetadataFree@Provider@tld@@CAXPEAE@Z @ 0x1800D7F1C (-MetadataFree@Provider@tld@@CAXPEAE@Z.c)
 */

void __fastcall tld::Provider::InitFail(tld::Provider *this, int a2)
{
  tld::Provider::MetadataFree(qword_1803787F0);
  dword_1803787D4 = a2;
  qword_1803787F0 = &unk_1802C30EC;
}
