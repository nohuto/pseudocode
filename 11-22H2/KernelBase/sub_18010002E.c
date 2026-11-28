/*
 * XREFs of sub_18010002E @ 0x18010002E
 * Callers:
 *     sub_1800FFD12 @ 0x1800FFD12 (sub_1800FFD12.c)
 * Callees:
 *     sub_1800FFAD0 @ 0x1800FFAD0 (sub_1800FFAD0.c)
 */

NTSTATUS __fastcall sub_18010002E(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const UNICODE_STRING *a4,
        _UNICODE_STRING *a5)
{
  __int16 v5; // cx

  v5 = 128;
  if ( *a3 > *a2 )
    v5 = *a3 - *a2 + 130;
  return sub_1800FFAD0(a4->Length + v5 + 2, (const UNICODE_STRING *)&unk_1801B6060, &stru_180229AB8, *a2, a3, a4, a5);
}
