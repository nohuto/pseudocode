/*
 * XREFs of IPSecCalculateIPHeaderChecksumBeforeTunneling
 * Callers:
 *     IPSecNlSendTunnelDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IPSecGetIPHeaderFromNetBuffer
 *     IPSecSetChecksumInNetBuffer
 */

int __fastcall IPSecCalculateIPHeaderChecksumBeforeTunneling(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _BYTE *IPHeaderFromNetBuffer; // rax
  _NET_BUFFER *Alignment; // rbx
  char v7; // al
  _BYTE *v9; // [rsp+20h] [rbp-60h] BYREF
  _NET_BUFFER *v10; // [rsp+28h] [rbp-58h]
  __int128 v11; // [rsp+30h] [rbp-50h]
  int v12; // [rsp+40h] [rbp-40h]
  int v13; // [rsp+44h] [rbp-3Ch]
  __int64 v14; // [rsp+48h] [rbp-38h]
  _OWORD v15[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h]

  v10 = 0LL;
  LODWORD(IPHeaderFromNetBuffer) = 0;
  v14 = 0LL;
  Alignment = *(_NET_BUFFER **)(a4 + 8);
  v16 = 0LL;
  memset(v15, 0, sizeof(v15));
  if ( !a2 )
  {
    IPHeaderFromNetBuffer = *(_BYTE **)a3;
    v12 = 0;
    v13 = 0;
    v9 = IPHeaderFromNetBuffer;
    v11 = 0LL;
    while ( Alignment && Alignment->DataLength >= 0x14 )
    {
      IPHeaderFromNetBuffer = IPSecGetIPHeaderFromNetBuffer(Alignment, v15, 0);
      if ( IPHeaderFromNetBuffer )
      {
        v7 = *IPHeaderFromNetBuffer & 0xF;
        v10 = Alignment;
        LODWORD(v14) = (unsigned __int8)(4 * v7);
        LODWORD(IPHeaderFromNetBuffer) = (*(__int64 (__fastcall **)(_BYTE **))(*(_QWORD *)(a3 + 8) + 8LL))(&v9);
        if ( (_WORD)IPHeaderFromNetBuffer != 0xFFFF )
        {
          LODWORD(IPHeaderFromNetBuffer) = IPSecSetChecksumInNetBuffer((__int16)IPHeaderFromNetBuffer, Alignment);
        }
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      }
    }
  }
  return (int)IPHeaderFromNetBuffer;
}
