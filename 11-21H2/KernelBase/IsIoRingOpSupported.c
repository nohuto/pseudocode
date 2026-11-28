/*
 * XREFs of IsIoRingOpSupported @ 0x180102F10
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x180102884 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall IsIoRingOpSupported(__int64 a1, unsigned int a2)
{
  int valid; // eax
  unsigned int v4; // ecx

  valid = anonymous_namespace_::VerifyValidIoRingHandle(a1);
  v4 = 0;
  if ( valid < 0 )
    return 0LL;
  LOBYTE(v4) = a2 <= 4;
  return v4;
}
