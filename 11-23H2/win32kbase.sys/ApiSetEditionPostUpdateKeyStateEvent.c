/*
 * XREFs of ApiSetEditionPostUpdateKeyStateEvent
 * Callers:
 *     PostUpdateKeyStateEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionPostUpdateKeyStateEvent(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( qword_1C028E7A0 && (int)qword_1C028E7A0() >= 0 )
  {
    if ( qword_1C028E7A8 )
    {
      v5 = qword_1C028E7A8(a1, a2);
    }
    else
    {
      v5 = 0;
    }
    LOBYTE(v2) = v5 != 0;
  }
  return v2;
}
