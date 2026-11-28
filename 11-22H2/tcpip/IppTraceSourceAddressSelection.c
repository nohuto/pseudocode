/*
 * XREFs of IppTraceSourceAddressSelection @ 0x1C019C954
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C0074CD0 (IppUpdateBestSourceAddress.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer @ 0x1C019CD1C (McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceSourceAddressSelection(__int64 a1, __int64 a2, __int128 *a3, char a4)
{
  __int64 result; // rax
  __int16 v9; // si
  __int64 v10; // r14
  UCHAR v11; // al
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  _BYTE v15[128]; // [rsp+60h] [rbp-1A8h] BYREF
  _BYTE v16[128]; // [rsp+E0h] [rbp-128h] BYREF
  _BYTE v17[128]; // [rsp+160h] [rbp-A8h] BYREF

  memset(v17, 0, sizeof(v17));
  memset(v16, 0, sizeof(v16));
  result = (__int64)memset(v15, 0, sizeof(v15));
  if ( a2 )
  {
    v9 = 2;
    v10 = **(_QWORD **)(a1 + 8);
    if ( *(int **)(v10 + 40) != &Ipv4Global )
      v9 = 23;
    INETADDR_SETSOCKADDR(v9, (__int64)v17, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
    INETADDR_SETSOCKADDR(v9, (__int64)v16, **(__int128 ***)(a2 + 16), scopeid_unspecified.Value, 0);
    result = INETADDR_SETSOCKADDR(v9, (__int64)v15, a3, scopeid_unspecified.Value, 0);
    if ( (byte_1C0221745 & 0x20) != 0 )
    {
      v11 = SOCKADDR_SIZE(v9);
      return McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
               v13,
               v12,
               v14,
               v11,
               (__int64)v17,
               (__int64)v16,
               (__int64)v15,
               *(_DWORD *)v10,
               v12,
               v14,
               a4);
    }
  }
  return result;
}
