/*
 * XREFs of FlpLookupGroup @ 0x1C009B260
 * Callers:
 *     Fl8AddGroup @ 0x1C009B0C0 (Fl8AddGroup.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C01BA5F4 (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 *     FlpAcceptPacket @ 0x1C01BEAC8 (FlpAcceptPacket.c)
 * Callees:
 *     FlpHash @ 0x1C009B2EC (FlpHash.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 */

_QWORD *__fastcall FlpLookupGroup(__int64 a1, const void *a2, unsigned __int16 a3)
{
  _QWORD *v4; // rsi
  size_t v5; // r11
  _QWORD *v6; // rbx
  size_t v8; // rbp

  v4 = (_QWORD *)(16LL * (unsigned int)FlpHash(a2, a3) + a1 + 8);
  v6 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 == v4 )
    return 0LL;
  v8 = v5;
  while ( memcmp((char *)v6 + 18, a2, v8) )
  {
    v6 = (_QWORD *)*v6;
    if ( v6 == v4 )
      return 0LL;
  }
  return v6 - 2;
}
