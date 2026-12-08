/*
 * XREFs of IopSetDriverFlagsExtension
 * Callers:
 *     IoMakeAssociatedIrpPriv
 *     IoPageReadEx
 * Callees:
 *     IopAllocateIrpExtension
 */

__int64 __fastcall IopSetDriverFlagsExtension(__int64 a1, __int64 a2)
{
  _WORD *IrpExtension; // rax

  IrpExtension = IopAllocateIrpExtension((IRP *)a1, 8);
  if ( !IrpExtension )
  {
    return 3221225626LL;
  }
  *((_QWORD *)IrpExtension + 7) = a2;
  return 0LL;
}
