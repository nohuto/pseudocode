/*
 * XREFs of IppQueryInterface @ 0x1C0097468
 * Callers:
 *     TcpSegmentTcbSend @ 0x1C002AC50 (TcpSegmentTcbSend.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C009640C (IppNotifyInterfaceChangeToNlClients.c)
 *     IpNlpQueryInterface @ 0x1C0097430 (IpNlpQueryInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppQueryInterface(__int64 a1, __int64 a2)
{
  int v2; // r9d
  int v3; // r9d
  bool v4; // al
  int v5; // eax
  unsigned int v6; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 384);
  if ( v2 )
    v3 = v2 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 40LL);
  else
    v3 = 0;
  *(_DWORD *)a2 = v3;
  *(_QWORD *)(a2 + 16) = a1 + 832;
  *(_QWORD *)(a2 + 24) = a1 + 848;
  *(_QWORD *)(a2 + 32) = a1 + 876;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 48);
  v4 = (*(_BYTE *)(a1 + 408) & 0x10) != 0 || *(int *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19664LL) > 0;
  *(_BYTE *)(a2 + 8) = v4;
  *(_BYTE *)(a2 + 9) = (*(_BYTE *)(a1 + 408) & 0x40) != 0;
  *(_BYTE *)(a2 + 10) = *(_DWORD *)(a1 + 432) != 0;
  v5 = -1;
  v6 = *(_DWORD *)(a1 + 452);
  if ( v6 != -1 )
    v5 = v6 >> 1;
  result = (unsigned int)(1000 * v5);
  *(_DWORD *)(a2 + 4) = result;
  return result;
}
