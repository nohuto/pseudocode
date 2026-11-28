/*
 * XREFs of Icmpv6ReceiveControlMessage @ 0x1C01AE5B0
 * Callers:
 *     <none>
 * Callees:
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01AE6AC (Icmpv6pHandleEchoReplyAndError.c)
 */

__int64 __fastcall Icmpv6ReceiveControlMessage(__int64 a1)
{
  __int64 v2; // rax
  struct _NET_BUFFER *v3; // rcx
  __int64 result; // rax
  _BYTE *DataBuffer; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 Storage; // [rsp+40h] [rbp-18h] BYREF

  Storage = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(struct _NET_BUFFER **)(v2 + 8);
  *(_DWORD *)(v2 + 140) = 0;
  if ( v3->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v3, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 0x80 || DataBuffer[1] )
    {
      result = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(result + 140) = -1073741250;
    }
    else
    {
      LOBYTE(v6) = *(_BYTE *)(a1 + 153);
      LOBYTE(v7) = *(_BYTE *)(a1 + 152);
      return Icmpv6pHandleEchoReplyAndError(v7, v6, *(unsigned int *)(a1 + 156), a1, DataBuffer);
    }
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    return LogIcmpReceiveDrop(
             (int)&Ipv6Global,
             *(_BYTE *)(a1 + 152),
             *(_BYTE *)(a1 + 153),
             1,
             *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
             (_QWORD *)a1,
             8,
             -536854072);
  }
  return result;
}
