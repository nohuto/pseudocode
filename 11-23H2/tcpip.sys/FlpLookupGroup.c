/*
 * XREFs of FlpLookupGroup
 * Callers:
 *     Fl8AddGroup
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters
 *     FlpAcceptPacket
 * Callees:
 *     FlpHash
 *     memcmp
 */

_QWORD *__fastcall FlpLookupGroup(__int64 a1, unsigned __int8 *a2, unsigned __int16 a3)
{
  _QWORD *v4; // rsi
  size_t v5; // r11
  _QWORD *v6; // rbx
  size_t v8; // rbp

  v4 = (_QWORD *)(16LL * (unsigned int)FlpHash(a2, a3) + a1 + 8);
  v6 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 == v4 )
  {
    return 0LL;
  }
  v8 = v5;
  while ( memcmp((char *)v6 + 18, a2, v8) )
  {
    v6 = (_QWORD *)*v6;
    if ( v6 == v4 )
    {
      return 0LL;
    }
  }
  return v6 - 2;
}
