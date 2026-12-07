/*
 * XREFs of ?staticCsqInsertIrpEx@CSidebandDevice@@SAJPEAU_IO_CSQ@@PEAU_IRP@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CsqInsertIrpEx@CSidebandDevice@@AEAAJPEAU_IO_CSQ@@PEAU_IRP@@PEAX@Z
 */

__int64 __fastcall CSidebandDevice::staticCsqInsertIrpEx(_IO_CSQ *Csq, struct _IO_CSQ *Irp, _LIST_ENTRY *InsertContext)
{
  return CSidebandDevice::CsqInsertIrpEx(
           (CSidebandDevice *)Csq[-1].ReservePointer,
           Irp,
           (struct _IRP *)Irp,
           InsertContext);
}
