/*
 * XREFs of Icmpv4ReceiveControlMessage @ 0x1C019F700
 * Callers:
 *     <none>
 * Callees:
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C019F7FC (Icmpv4pHandleEchoReplyAndError.c)
 */

__int64 __fastcall Icmpv4ReceiveControlMessage(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rax
  struct _NET_BUFFER *v4; // rcx
  __int64 result; // rax
  _BYTE *DataBuffer; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 Storage; // [rsp+40h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  Storage = 0LL;
  *(_DWORD *)(v1 + 140) = 0;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  if ( v4->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
    if ( *DataBuffer != 8 || DataBuffer[1] )
    {
      result = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(result + 140) = -1073741250;
    }
    else
    {
      LOBYTE(v7) = *(_BYTE *)(a1 + 153);
      LOBYTE(v8) = *(_BYTE *)(a1 + 152);
      return Icmpv4pHandleEchoReplyAndError(v8, v7, *(unsigned int *)(a1 + 156), a1, DataBuffer);
    }
  }
  else
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    return LogIcmpReceiveDrop(
             (int)&Ipv4Global,
             *(_BYTE *)(a1 + 152),
             *(_BYTE *)(a1 + 153),
             1,
             *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL),
             (_QWORD *)a1,
             8,
             -536854118);
  }
  return result;
}
