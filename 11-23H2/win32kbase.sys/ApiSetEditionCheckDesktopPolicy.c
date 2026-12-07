/*
 * XREFs of ApiSetEditionCheckDesktopPolicy
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetEditionCheckDesktopPolicy()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028EDC8 && (int)qword_1C028EDC8() >= 0 && qword_1C028EDD0 )
  {
    return (unsigned int)qword_1C028EDD0(0LL, 14LL);
  }
  return v0;
}
