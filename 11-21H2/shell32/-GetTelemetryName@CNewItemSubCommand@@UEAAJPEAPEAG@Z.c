/*
 * XREFs of ?GetTelemetryName@CNewItemSubCommand@@UEAAJPEAPEAG@Z @ 0x180122430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemSubCommand::GetTelemetryName(const CHAR *this, unsigned __int16 **a2)
{
  *a2 = 0LL;
  return NarrowStringToWideStringCoTaskMemAlloc(this + 532, a2);
}
