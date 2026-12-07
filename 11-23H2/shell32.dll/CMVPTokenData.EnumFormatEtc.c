/*
 * XREFs of ?EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateStdEnumFmtEtc
 */

HRESULT __fastcall CMVPTokenData::EnumFormatEtc(CMVPTokenData *this, __int64 a2, struct IEnumFORMATETC **a3)
{
  return SHCreateStdEnumFmtEtc(1u, (const FORMATETC *)&word_180824CE0, a3);
}
