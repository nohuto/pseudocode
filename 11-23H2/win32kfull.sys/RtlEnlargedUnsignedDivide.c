/*
 * XREFs of RtlEnlargedUnsignedDivide
 * Callers:
 *     ?vUpdateStyleState@XCLIPOBJ@@QEAAXXZ
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlEnlargedUnsignedDivide(ULARGE_INTEGER Dividend, ULONG Divisor, PULONG Remainder)
{
  if ( Remainder )
  {
    *Remainder = Dividend.QuadPart % Divisor;
  }
  return Dividend.QuadPart / Divisor;
}
