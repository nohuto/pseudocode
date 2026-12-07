/*
 * XREFs of ApiSetEditionDelegateCapturePointers
 * Callers:
 *     ?DelegateCapturePointerImplicit@CTouchProcessor@@AEAAH_K@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionDelegateCapturePointers(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028EAE0 && (int)qword_1C028EAE0() >= 0 && qword_1C028EAE8 )
  {
    return (unsigned int)qword_1C028EAE8(1LL, a2);
  }
  return v2;
}
