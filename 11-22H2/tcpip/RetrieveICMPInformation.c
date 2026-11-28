/*
 * XREFs of RetrieveICMPInformation @ 0x1C015AFF0
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C005C0C8 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x1C0061D20 (WfpInTransportShimV4Discard.c)
 *     IsICMPError @ 0x1C015A5FC (IsICMPError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

void __fastcall RetrieveICMPInformation(__int16 a1, unsigned __int8 *DataBuffer, __int64 a3, __int64 a4, int *a5)
{
  struct _NET_BUFFER *v6; // rcx
  int v8; // esi
  __int64 *p_Storage; // r8
  unsigned int v10; // ecx
  int v11; // r8d
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 Storage; // [rsp+38h] [rbp-30h] BYREF

  Storage = 0LL;
  v6 = *(struct _NET_BUFFER **)(a3 + 8);
  *(_DWORD *)a4 = 0;
  v8 = 1;
  v12 = 0LL;
  if ( DataBuffer )
    goto LABEL_9;
  if ( a1 == 2 )
  {
    if ( v6->DataLength < 8 )
      goto LABEL_18;
    p_Storage = &Storage;
  }
  else
  {
    if ( a1 != 23 || v6->DataLength < 8 )
      goto LABEL_18;
    p_Storage = &v12;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v6, 8u, p_Storage, 4u, 0);
  if ( DataBuffer )
  {
LABEL_9:
    v10 = *DataBuffer;
    if ( a1 == 2 )
    {
      if ( (((_BYTE)v10 - 3) & 0xF6) == 0 )
        goto LABEL_17;
      v8 = 0;
      if ( (unsigned __int8)v10 > 0x12u )
        goto LABEL_17;
      v11 = 418049;
      if ( !_bittest(&v11, v10) )
        goto LABEL_17;
    }
    else
    {
      if ( (unsigned __int8)(v10 - 1) <= 3u )
        goto LABEL_17;
      v8 = 0;
      if ( (unsigned __int8)(v10 + 0x80) > 1u )
        goto LABEL_17;
    }
    *(_DWORD *)a4 = *((_DWORD *)DataBuffer + 1);
LABEL_17:
    *(_BYTE *)(a4 + 4) = v10;
    *(_BYTE *)(a4 + 5) = DataBuffer[1];
  }
LABEL_18:
  if ( a5 )
    *a5 = v8;
}
