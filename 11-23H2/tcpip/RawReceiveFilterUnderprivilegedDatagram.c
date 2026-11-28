/*
 * XREFs of RawReceiveFilterUnderprivilegedDatagram @ 0x1C015A98C
 * Callers:
 *     RawDeliverDatagrams @ 0x1C009DA3C (RawDeliverDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall RawReceiveFilterUnderprivilegedDatagram(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  ULONG *v3; // rdi
  unsigned int v4; // ebx
  bool v6; // zf
  struct _NET_BUFFER *v7; // rsi
  _BYTE *DataBuffer; // rax
  __int64 v9; // r8
  unsigned __int16 v10; // r9
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 Storage; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = (ULONG *)(a2 + 48);
  v4 = 0;
  v6 = *(_WORD *)(a1 + 24) == 2;
  Storage = 0LL;
  v7 = *(struct _NET_BUFFER **)(v2 + 8);
  if ( v6 )
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v2 + 8), *v3);
  DataBuffer = NdisGetDataBuffer(v7, 8u, &Storage, 4u, 0);
  if ( !DataBuffer )
    goto LABEL_4;
  v10 = *(_WORD *)(a1 + 24);
  v11 = (unsigned __int8)*DataBuffer;
  if ( v10 == 2 )
  {
    if ( !*DataBuffer )
      goto LABEL_20;
    v12 = v11 - 3;
    if ( !v12 || (v13 = v12 - 1) == 0 || (unsigned int)(v13 - 7) <= 1 )
    {
      LOBYTE(v9) = 8;
      if ( (unsigned __int8)NetioPhIsIcmpErrorForIcmpMessage(2LL, v7, v9) )
        goto LABEL_20;
    }
    goto LABEL_4;
  }
  v14 = v11 - 1;
  if ( v14 && (v15 = v14 - 1) != 0 && (v16 = v15 - 1) != 0 && (v17 = v16 - 1) != 0 )
  {
    if ( v17 != 125 )
LABEL_4:
      v4 = -1073741790;
  }
  else
  {
    LOBYTE(v9) = 0x80;
    if ( !(unsigned __int8)NetioPhIsIcmpErrorForIcmpMessage(v10, v7, v9) )
      v4 = -1073741790;
  }
LABEL_20:
  if ( *(_WORD *)(a1 + 24) == 2 )
    NetioRetreatNetBuffer(v7, *v3, 0);
  return v4;
}
