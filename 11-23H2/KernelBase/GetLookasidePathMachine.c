/*
 * XREFs of GetLookasidePathMachine @ 0x1800F895E
 * Callers:
 *     DaxLookasideOpenImpl @ 0x1800F8642 (DaxLookasideOpenImpl.c)
 * Callees:
 *     CreateLookasidePath @ 0x1800F8400 (CreateLookasidePath.c)
 */

NTSTATUS __fastcall GetLookasidePathMachine(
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
  return CreateLookasidePath(
           a4->Length + v5 + 2,
           (const UNICODE_STRING *)&unk_1801AE060,
           &stru_180221AA8,
           *a2,
           a3,
           a4,
           a5);
}
