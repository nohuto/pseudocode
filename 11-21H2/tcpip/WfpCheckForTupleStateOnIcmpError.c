/*
 * XREFs of WfpCheckForTupleStateOnIcmpError @ 0x1C008AAA4
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 *     WfpGetConnectionContext @ 0x1C014B414 (WfpGetConnectionContext.c)
 * Callees:
 *     WfpAleGetTupleStateEntry @ 0x1C008ABD4 (WfpAleGetTupleStateEntry.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C014B828 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 */

__int64 __fastcall WfpCheckForTupleStateOnIcmpError(unsigned __int16 a1, __int64 a2)
{
  __int64 result; // rax
  struct _NET_BUFFER *v3; // rcx
  char v4; // cl
  __int16 v5; // r8
  char v6; // cl
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  _BYTE Buf1[40]; // [rsp+38h] [rbp-51h] BYREF
  _OWORD Storage[2]; // [rsp+60h] [rbp-29h] BYREF
  int v11; // [rsp+80h] [rbp-9h]
  _OWORD v12[3]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v13; // [rsp+B8h] [rbp+2Fh]

  result = a1;
  v3 = *(struct _NET_BUFFER **)(a2 + 8);
  v11 = 0;
  v13 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  memset(v12, 0, sizeof(v12));
  memset(Buf1, 0, sizeof(Buf1));
  if ( (_WORD)result == 2 )
  {
    if ( v3->DataLength < 0x24 )
      return result;
    result = (__int64)NdisGetDataBuffer(v3, 0x24u, Storage, 4u, 0);
    if ( !result )
      return result;
    if ( (*(_BYTE *)(result + 8) & 0xF) != 5 )
      return result;
    v4 = *(_BYTE *)(result + 17);
    if ( v4 != 17 && v4 != 6 )
      return result;
    v5 = *(_WORD *)(result + 28);
    *(_DWORD *)&Buf1[2] = *(_DWORD *)(result + 24);
    *(_DWORD *)&Buf1[18] = *(_DWORD *)(result + 20);
    *(_WORD *)&Buf1[34] = *(_WORD *)(result + 30);
    *(_WORD *)Buf1 = 4;
    Buf1[38] = 6;
    if ( v4 != 6 )
      Buf1[38] = 17;
LABEL_8:
    *(_WORD *)&Buf1[36] = v5;
    return WfpAleGetTupleStateEntry(Buf1);
  }
  if ( (_WORD)result == 23 && v3->DataLength >= 0x38 )
  {
    result = (__int64)NdisGetDataBuffer(v3, 0x38u, v12, 4u, 0);
    if ( result )
    {
      v6 = *(_BYTE *)(result + 14);
      if ( v6 == 6 || v6 == 17 )
      {
        v7 = *(_OWORD *)(result + 32);
        v5 = *(_WORD *)(result + 48);
        v8 = *(_OWORD *)(result + 16);
        *(_WORD *)Buf1 = 16;
        *(_WORD *)&Buf1[34] = *(_WORD *)(result + 50);
        *(_OWORD *)&Buf1[2] = v7;
        *(_OWORD *)&Buf1[18] = v8;
        goto LABEL_8;
      }
    }
  }
  return result;
}
