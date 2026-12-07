/*
 * XREFs of ApiSetEditionImmActivateThreadsLayout
 * Callers:
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionImmActivateThreadsLayout(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( qword_1C028E6C0 && (int)qword_1C028E6C0() >= 0 && qword_1C028E6C8 )
  {
    return (unsigned int)qword_1C028E6C8(a1, 0LL, a3);
  }
  return v3;
}
