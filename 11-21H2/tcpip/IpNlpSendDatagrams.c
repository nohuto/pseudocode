/*
 * XREFs of IpNlpSendDatagrams @ 0x1C008A9A0
 * Callers:
 *     InetSendDatagramsAf @ 0x1C008A8A8 (InetSendDatagramsAf.c)
 *     IppSlowSendDatagrams @ 0x1C017B6A8 (IppSlowSendDatagrams.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 */

void __fastcall IpNlpSendDatagrams(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  char v4; // al

  v2 = 9 * (*(unsigned __int16 *)(a1[5] + 4) + 7LL);
  v3 = *a1;
  *(_DWORD *)(*a2 + 136) &= ~0x2000000u;
  v4 = *(_BYTE *)(a1[5] + 14);
  if ( (v4 & 0x10) != 0 )
    IppSendDatagramsCommon(0LL, v4, *a1, *(_QWORD *)(v3 + 8 * v2 + 64), a2);
  else
    IppSendDatagramsCommon(0LL, v4, *a1, a2[1], a2);
}
