/*
 * XREFs of Ipv6pHandleMldReport @ 0x1C01ADDA4
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0009240 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C018C4E4 (IppProcessMulticastDiscoveryReport.c)
 */

__int64 __fastcall Ipv6pHandleMldReport(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4; // ecx
  __int64 v5; // rsi
  PVOID DataBuffer; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  __int128 Storage; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+58h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 8);
  Storage = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 24LL) >= 0x18u )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL);
    if ( (*(_BYTE *)(a1 + 176) & 0x10) != 0 )
    {
      *(_DWORD *)(v2 + 140) = -1073741285;
      v3 = 40;
      v4 = -536853763;
    }
    else
    {
      v3 = 0;
      DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(v2 + 8), 0x18u, &Storage, 2u, 0);
      if ( *(_BYTE *)DataBuffer == 0x83 )
      {
        v7 = **(_QWORD ***)(*(_QWORD *)(a1 + 208) + 16LL);
        v8 = *((_QWORD *)DataBuffer + 1) - *v7;
        if ( *((_QWORD *)DataBuffer + 1) == *v7 )
          v8 = *((_QWORD *)DataBuffer + 2) - v7[1];
        if ( v8 )
        {
          v3 = 39;
          v4 = -536853761;
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(v5, 2, (char *)DataBuffer + 8);
          result = *(_QWORD *)(a1 + 8);
          if ( *(int *)(result + 140) >= 0 )
            return result;
          v4 = -536853968;
        }
      }
      else
      {
        v3 = 39;
        v4 = -536853762;
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
      }
    }
  }
  else
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
    v3 = 1;
    v4 = -536853764;
  }
  return LogIcmpReceiveDrop((int)&Ipv6Global, 131, 0, v3, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL), (_QWORD *)a1, 8, v4);
}
