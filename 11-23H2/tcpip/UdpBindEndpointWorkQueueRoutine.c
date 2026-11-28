/*
 * XREFs of UdpBindEndpointWorkQueueRoutine @ 0x1C004BCC0
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C006FB5C (UdpIoControlEndpoint.c)
 *     UdpBindEndpoint @ 0x1C00A3290 (UdpBindEndpoint.c)
 * Callees:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004BE10 (UdpBindEndpointRequestInspectComplete.c)
 *     AleInspectBindRequest @ 0x1C006761C (AleInspectBindRequest.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0086954 (IN6_IS_ADDR_V4MAPPED.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DC968 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rbp
  unsigned __int64 v4; // r14
  KSPIN_LOCK *v5; // r15
  __int64 result; // rax
  int v7; // ebp
  __int16 v8; // cx
  __int64 v9; // [rsp+20h] [rbp-68h]
  __int64 v10; // [rsp+38h] [rbp-50h]
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  __int128 v12; // [rsp+48h] [rbp-40h] BYREF

  do
  {
    v2 = a1;
    v3 = a1;
    LOBYTE(v11) = 0;
    a1 = (_QWORD *)*a1;
    v4 = v2[1];
    KeWaitForSingleObject((PVOID)(v4 + 320), Executive, 0, 0, 0LL);
    if ( *((_WORD *)v2 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v2 + 60)) )
    {
      v8 = *((_WORD *)v3 + 27);
      *((_DWORD *)v2 + 14) = *((_DWORD *)v3 + 18);
      *((_WORD *)v2 + 26) = 2;
      *((_WORD *)v2 + 27) = v8;
      *(_QWORD *)((char *)v2 + 60) = 0LL;
      *((_BYTE *)v2 + 50) |= 1u;
    }
    v5 = *(KSPIN_LOCK **)(v4 + 64);
    result = AleInspectBindRequest(v5, (__int64)(v2 + 10), (__int64)&v11);
    v7 = result;
    if ( dword_1C021B774 )
    {
      v12 = 0LL;
      if ( (byte_1C022270C & 4) != 0 )
      {
        LODWORD(v10) = result;
        v12 = v4;
        result = McTemplateK0ppqqq_EtwWriteTransfer(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (unsigned int)&INET_INSPECT,
                   (unsigned int)&v12,
                   v4,
                   (char)v5,
                   20,
                   (int)result >= 0,
                   v10);
      }
    }
    if ( v7 != 259 )
    {
      v9 = v2[10];
      *((_BYTE *)v2 + 50) ^= (*((_BYTE *)v2 + 50) ^ (2 * v11)) & 2;
      result = UdpBindEndpointRequestInspectComplete(v2, v9);
    }
  }
  while ( a1 );
  return result;
}
