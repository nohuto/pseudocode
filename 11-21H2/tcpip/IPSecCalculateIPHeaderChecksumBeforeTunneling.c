/*
 * XREFs of IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C025CDEC
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C025D378 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C024D8D4 (IPSecGetIPHeaderFromNetBuffer.c)
 *     IPSecSetChecksumInNetBuffer @ 0x1C025D868 (IPSecSetChecksumInNetBuffer.c)
 */

_BYTE *__fastcall IPSecCalculateIPHeaderChecksumBeforeTunneling(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _BYTE *result; // rax
  struct _NET_BUFFER *Alignment; // rbx
  char v7; // al
  _BYTE *v8; // [rsp+20h] [rbp-60h] BYREF
  struct _NET_BUFFER *v9; // [rsp+28h] [rbp-58h]
  __int128 v10; // [rsp+30h] [rbp-50h]
  int v11; // [rsp+40h] [rbp-40h]
  int v12; // [rsp+44h] [rbp-3Ch]
  __int64 v13; // [rsp+48h] [rbp-38h]
  _OWORD v14[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h]

  v9 = 0LL;
  result = 0LL;
  v13 = 0LL;
  Alignment = *(struct _NET_BUFFER **)(a4 + 8);
  v15 = 0LL;
  memset(v14, 0, sizeof(v14));
  if ( !a2 )
  {
    result = *(_BYTE **)a3;
    v11 = 0;
    v12 = 0;
    v8 = result;
    v10 = 0LL;
    while ( Alignment && Alignment->DataLength >= 0x14 )
    {
      result = IPSecGetIPHeaderFromNetBuffer(Alignment, v14, 0);
      if ( result )
      {
        v7 = *result & 0xF;
        v9 = Alignment;
        LODWORD(v13) = (unsigned __int8)(4 * v7);
        result = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE **))(*(_QWORD *)(a3 + 8) + 8LL))(&v8);
        if ( (_WORD)result != 0xFFFF )
          result = (_BYTE *)IPSecSetChecksumInNetBuffer((unsigned __int16)result, Alignment);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
    }
  }
  return result;
}
