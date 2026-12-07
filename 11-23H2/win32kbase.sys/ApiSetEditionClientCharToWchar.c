/*
 * XREFs of ApiSetEditionClientCharToWchar
 * Callers:
 *     xxxInternalToUnicode
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsEditionHandleAltTabCancelSupported
 */

__int64 __fastcall ApiSetEditionClientCharToWchar(unsigned __int16 a1, unsigned __int16 a2)
{
  unsigned __int16 v4; // bx

  v4 = 0;
  if ( (int)IsEditionHandleAltTabCancelSupported() >= 0 && qword_1C028E828 )
  {
    return (unsigned __int16)qword_1C028E828(a1, a2);
  }
  return v4;
}
