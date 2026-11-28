/*
 * XREFs of Icmpv6ReceiveControlMessage @ 0x1C00BA620
 * Callers:
 *     <none>
 * Callees:
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C00BA6C8 (Icmpv6pHandleEchoReplyAndError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     LogIcmpReceiveDrop @ 0x1C01A055C (LogIcmpReceiveDrop.c)
 */

__int64 __fastcall Icmpv6ReceiveControlMessage(__int64 a1)
{
  __int64 v2; // rax
  struct _NET_BUFFER *v3; // rcx
  _BYTE *DataBuffer; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 Storage; // [rsp+40h] [rbp-18h] BYREF

  Storage = 0LL;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(struct _NET_BUFFER **)(v2 + 8);
  *(_DWORD *)(v2 + 140) = 0;
  if ( v3->DataLength < 8 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741250;
    return LogIcmpReceiveDrop(
             (int)&Ipv6Global,
             *(_BYTE *)(a1 + 152),
             *(_BYTE *)(a1 + 153),
             1,
             *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
             a1,
             8,
             -536854072);
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(v3, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 0x80 || DataBuffer[1] )
    {
      result = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(result + 140) = -1073741250;
    }
    else
    {
      LOBYTE(v5) = *(_BYTE *)(a1 + 153);
      LOBYTE(v6) = *(_BYTE *)(a1 + 152);
      return Icmpv6pHandleEchoReplyAndError(v6, v5, *(unsigned int *)(a1 + 156), a1, DataBuffer);
    }
  }
  return result;
}
