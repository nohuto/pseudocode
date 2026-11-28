/*
 * XREFs of ?PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x1802C64D0
 * Callers:
 *     <none>
 * Callees:
 *     ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1802C4E4C (-DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z.c)
 */

char __fastcall re2::RE2::PartialMatchN(
        const struct re2::StringPiece *a1,
        const struct re2::RE2 *a2,
        const struct re2::RE2::Arg *const *const a3,
        __int64 a4)
{
  return re2::RE2::DoMatch((__int64)a2, (__int64)a1, 0, a4, (__int64)a3, a4);
}
