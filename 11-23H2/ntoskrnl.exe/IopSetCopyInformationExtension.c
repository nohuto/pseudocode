/*
 * XREFs of IopSetCopyInformationExtension
 * Callers:
 *     IopAllocateAndPopulateWriteIrp
 *     IopReadFile
 * Callees:
 *     IopAllocateIrpExtension
 *     IopIrpHasValidCombinationOfExtensionTypes
 */

__int64 __fastcall IopSetCopyInformationExtension(__int64 a1, _OWORD *a2)
{
  __int64 v3; // r11
  _WORD *IrpExtension; // rax

  if ( !IopIrpHasValidCombinationOfExtensionTypes(a1, 9) )
  {
    return 3221225659LL;
  }
  IrpExtension = IopAllocateIrpExtension(v3, 9);
  if ( !IrpExtension )
  {
    return 3221225626LL;
  }
  *((_OWORD *)IrpExtension + 4) = *a2;
  return 0LL;
}
