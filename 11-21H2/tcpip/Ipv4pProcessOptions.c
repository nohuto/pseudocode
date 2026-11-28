/*
 * XREFs of Ipv4pProcessOptions @ 0x1C01A0C1C
 * Callers:
 *     Ipv4pValidateNetBuffer @ 0x1C007DA10 (Ipv4pValidateNetBuffer.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C0039AC0 (IppDiscardReceivedPackets.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppSendErrorList @ 0x1C0182A5C (IppSendErrorList.c)
 *     Ipv4ProcessOptionsHelper @ 0x1C01A0988 (Ipv4ProcessOptionsHelper.c)
 */

__int64 __fastcall Ipv4pProcessOptions(__int64 a1, ULONG a2, char *a3)
{
  __int64 v3; // rax
  unsigned int v5; // ebp
  struct _NET_BUFFER *v6; // r14
  int v7; // ecx
  int v8; // edi
  unsigned int v9; // ecx
  char v11; // [rsp+60h] [rbp+8h] BYREF
  ULONG v12; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v12 = 0;
  v5 = 127;
  v11 = 0;
  v6 = *(struct _NET_BUFFER **)(v3 + 8);
  v7 = Ipv4ProcessOptionsHelper(v6, a2, a1, &v12, a3, &v11);
  if ( v7 < 0 )
  {
    *(_DWORD *)(a1 + 44) = 59;
    v5 = 6;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = v7;
    v8 = IppDiscardReceivedPackets((__int64)&Ipv4Global, 6, a1, 0LL, 0LL, 3, -536854267);
    NetioAdvanceNetBuffer(v6, v12);
    v9 = v12 + *(_DWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 48) = v9;
    if ( !v8 )
    {
      if ( v11 )
        IppSendErrorList(1, (__int64)&Ipv4Global, (_QWORD *)a1, 12, 0, _byteswap_ulong(v9), 0);
    }
  }
  return v5;
}
