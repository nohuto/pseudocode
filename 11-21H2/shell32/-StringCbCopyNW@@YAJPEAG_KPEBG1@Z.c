/*
 * XREFs of ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18031A9C8
 * Callers:
 *     ?_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ @ 0x18031B094 (-_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ.c)
 *     SHTranslateSIDToName @ 0x1805DD674 (SHTranslateSIDToName.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x1801EAB4C (StringCopyWorkerW_1.c)
 */

HRESULT __fastcall StringCbCopyNW(unsigned __int16 *a1, unsigned __int64 a2, size_t *a3, unsigned __int64 a4)
{
  size_t v4; // rdx
  HRESULT result; // eax
  size_t cchToCopy; // r9

  v4 = a2 >> 1;
  if ( v4 - 1 > 0x7FFFFFFE )
    return -2147024809;
  cchToCopy = a4 >> 1;
  if ( cchToCopy <= 0x7FFFFFFE )
    return StringCopyWorkerW_1(a1, v4, a3, (STRSAFE_PCNZWCH)a3, cchToCopy);
  result = -2147024809;
  *a1 = 0;
  return result;
}
