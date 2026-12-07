/*
 * XREFs of Ipv6pHandleMldReport
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IppProcessMulticastDiscoveryReport
 *     LogIcmpReceiveDrop
 */

void __fastcall Ipv6pHandleMldReport(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4; // ecx
  __int64 v5; // rsi
  PVOID DataBuffer; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int128 Storage; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 8);
  Storage = 0LL;
  v10 = 0LL;
  v11 = 0;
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
        {
          v8 = *((_QWORD *)DataBuffer + 2) - v7[1];
        }
        if ( v8 )
        {
          v3 = 39;
          v4 = -536853761;
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(v5, 2, (char *)DataBuffer + 8);
          if ( *(int *)(*(_QWORD *)(a1 + 8) + 140LL) >= 0 )
          {
            return;
          }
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
  LogIcmpReceiveDrop((__int64)&Ipv6Global, 131, 0, v3, *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL), (__int64 *)a1, 8, v4);
}
