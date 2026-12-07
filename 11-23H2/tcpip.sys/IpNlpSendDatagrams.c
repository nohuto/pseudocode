/*
 * XREFs of IpNlpSendDatagrams
 * Callers:
 *     InetSendDatagramsAf
 *     InetSendDatagramsOnPathAf
 *     IppSlowSendDatagrams
 * Callees:
 *     IppSendDatagramsCommon
 */

__int64 __fastcall IpNlpSendDatagrams(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+20h] [rbp-18h]

  v2 = 9 * (*(unsigned __int16 *)(a1[5] + 4) + 7LL);
  v3 = *a1;
  *(_DWORD *)(*a2 + 136LL) &= ~0x2000000u;
  if ( (*(_BYTE *)(a1[5] + 14) & 0x10) != 0 )
  {
    v4 = *(_QWORD *)(v3 + 8 * v2 + 64);
  }
  else
  {
    v4 = a2[1];
  }
  v6 = (int)a2;
  LOBYTE(a2) = *(_BYTE *)(a1[5] + 14);
  return IppSendDatagramsCommon(0, (_DWORD)a2, *a1, v4, v6);
}
