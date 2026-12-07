/*
 * XREFs of ApiSetEditionInitSystemCharsetInfoForLayout
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionInitSystemCharsetInfoForLayout(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028E690 && (int)qword_1C028E690() >= 0 && qword_1C028E698 )
  {
    return (unsigned int)qword_1C028E698(a1, a2);
  }
  return v2;
}
