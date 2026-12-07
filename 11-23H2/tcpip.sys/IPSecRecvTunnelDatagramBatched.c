/*
 * XREFs of IPSecRecvTunnelDatagramBatched
 * Callers:
 *     IPsecTunnelRecvPacketQueueWorker
 * Callees:
 *     IppInspectInjectReceiveEx
 *     IPSecCleanupRecvTunnelDatagramContext
 *     IPSecDeRefSa
 *     IpSecGetSecurityContext
 */

void __fastcall IPSecRecvTunnelDatagramBatched(_BYTE *Entry)
{
  char v1; // bp
  char v2; // di
  char v3; // si
  _BYTE *v4; // rbx
  _QWORD *v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rdx
  KIRQL v8; // [rsp+30h] [rbp-38h]
  volatile signed __int32 *v9; // [rsp+70h] [rbp+8h] BYREF

  if ( Entry )
  {
    v1 = Entry[28];
    v2 = 0;
    v3 = 0;
    v4 = Entry;
    do
    {
      v5 = v4;
      v9 = *(volatile signed __int32 **)(IpSecGetSecurityContext(*((_QWORD *)v4 + 1)) + 560);
      if ( v1 )
      {
        v3 = 1;
        if ( !*(_QWORD *)v4 )
        {
          v2 = 1;
        }
      }
      IppInspectInjectReceiveEx(
        *((_DWORD *)v4 + 4),
        *((_DWORD *)v4 + 5),
        *((_DWORD *)v4 + 6),
        0,
        *((NET_BUFFER_LIST **)v4 + 1),
        1,
        v8,
        v3,
        v2);
      *((_QWORD *)v4 + 1) = 0LL;
      IPSecDeRefSa(v6, &v9);
      v4 = *(_BYTE **)v4;
      IPSecCleanupRecvTunnelDatagramContext(v5, v7);
    }
    while ( v4 );
  }
}
