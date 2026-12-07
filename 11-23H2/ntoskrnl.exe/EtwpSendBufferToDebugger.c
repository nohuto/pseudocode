/*
 * XREFs of EtwpSendBufferToDebugger
 * Callers:
 *     EtwpSendDbgId
 * Callees:
 *     EtwpGetNextEventOffsetType
 *     KdSendTraceData
 *     memset
 */

void __fastcall EtwpSendBufferToDebugger(__int128 *a1)
{
  unsigned int v2; // edi
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  unsigned int v5; // esi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  int v8; // r9d
  int NextEventOffsetType; // r14d
  _OWORD *v10; // [rsp+20h] [rbp-29h] BYREF
  __int64 v11; // [rsp+28h] [rbp-21h]
  int v12; // [rsp+38h] [rbp-11h]
  _OWORD v13[5]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v14; // [rsp+B0h] [rbp+67h] BYREF

  v2 = 72;
  memset(v13, 0, 0x48uLL);
  v14 = 0;
  if ( *((_DWORD *)a1 + 12) > (unsigned int)(KdTransportMaxPacketSize - 64) )
  {
    v3 = *a1;
    LODWORD(v11) = 72;
    v4 = a1[1];
    v5 = KdTransportMaxPacketSize - 136;
    v10 = v13;
    v13[0] = v3;
    v6 = a1[2];
    v13[1] = v4;
    v7 = a1[3];
    v13[2] = v6;
    *(_QWORD *)&v13[4] = *((_QWORD *)a1 + 8);
    v13[3] = v7;
    do
    {
      NextEventOffsetType = EtwpGetNextEventOffsetType((unsigned int *)a1, v2, &v14, 0LL, v10, v11, (char *)a1 + v2);
      if ( !NextEventOffsetType )
      {
        break;
      }
      while ( v8 + v14 <= v5 )
      {
        v2 += v14;
        NextEventOffsetType = EtwpGetNextEventOffsetType((unsigned int *)a1, v2, &v14, v8 + v14);
        if ( !NextEventOffsetType )
        {
          goto LABEL_10;
        }
      }
      if ( v14 > v5 )
      {
        v2 += v14;
      }
LABEL_10:
      if ( v8 )
      {
        v12 = v8;
        LODWORD(v13[3]) = v8 + 72;
        LODWORD(v13[0]) = v8 + 72;
        KdSendTraceData((__int64)&v10, 2u);
      }
    }
    while ( NextEventOffsetType );
  }
  else
  {
    LODWORD(v11) = *((_DWORD *)a1 + 12);
    v10 = a1;
    KdSendTraceData((__int64)&v10, 1u);
  }
}
