/*
 * XREFs of _anonymous_namespace_::UpdateKeyState
 * Callers:
 *     UpdateKeyStateForMessage
 * Callees:
 *     _anonymous_namespace_::ApplyKeyStateToQueue
 */

int __fastcall anonymous_namespace_::UpdateKeyState(__int64 a1, unsigned __int8 a2, char a3, __int64 a4)
{
  unsigned __int64 v6; // rax
  unsigned __int8 v7; // bp

  if ( (unsigned __int8)(a2 - 16) > 2u
    || (LOBYTE(a4) = a4 - 96,
        v7 = (a4 + 2 * (a2 - 16)) ^ 1,
        anonymous_namespace_::ApplyKeyStateToQueue(a1, a4 + 2 * (a2 - 16), a3, a4),
        a3)
    || (v6 = (unsigned __int64)v7 >> 2, ((unsigned __int8)(1 << (2 * (v7 & 3))) & *(_BYTE *)(v6 + a1 + 236)) == 0) )
  {
    LODWORD(v6) = anonymous_namespace_::ApplyKeyStateToQueue(a1, a2, a3, a4);
  }
  return v6;
}
