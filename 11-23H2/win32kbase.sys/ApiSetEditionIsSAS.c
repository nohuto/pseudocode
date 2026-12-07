/*
 * XREFs of ApiSetEditionIsSAS
 * Callers:
 *     ?xxxNumpadCursor@@YAHPEAUtagKE@@@Z
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionIsSAS(char a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx

  v2 = 0;
  if ( qword_1C028E6F0 && (int)qword_1C028E6F0() >= 0 && qword_1C028E6F8 )
  {
    LOBYTE(v5) = a1;
    return (unsigned int)qword_1C028E6F8(v5, a2);
  }
  return v2;
}
