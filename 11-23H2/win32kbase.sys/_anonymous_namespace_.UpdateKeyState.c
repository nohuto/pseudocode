/*
 * XREFs of _anonymous_namespace_::UpdateKeyState
 * Callers:
 *     UpdateKeyStateForMessage
 * Callees:
 *     _anonymous_namespace_::ApplyKeyStateToQueue
 */

int __fastcall anonymous_namespace_::UpdateKeyState(__int64 a1, unsigned __int8 a2, char a3, char a4)
{
  unsigned __int64 v6; // rax
  unsigned __int8 v7; // dl
  unsigned __int8 v8; // bp

  if ( (unsigned __int8)(a2 - 16) > 2u
    || (v7 = a4 - 96 + 2 * (a2 - 16), v8 = v7 ^ 1, anonymous_namespace_::ApplyKeyStateToQueue(a1, v7, a3), a3)
    || (v6 = (unsigned __int64)v8 >> 2, ((unsigned __int8)(1 << (2 * (v8 & 3))) & *(_BYTE *)(v6 + a1 + 236)) == 0) )
  {
    LODWORD(v6) = anonymous_namespace_::ApplyKeyStateToQueue(a1, a2, a3);
  }
  return v6;
}
