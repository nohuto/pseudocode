/*
 * XREFs of IppTraceSourceAddressSelection
 * Callers:
 *     IppUpdateBestSourceAddress
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceSourceAddressSelection(__int64 a1, __int64 a2, const void *a3, char a4)
{
  ADDRESS_FAMILY v8; // si
  __int64 v9; // r14
  UCHAR v10; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  sockaddr v14[8]; // [rsp+60h] [rbp-1A8h] BYREF
  sockaddr v15[8]; // [rsp+E0h] [rbp-128h] BYREF
  sockaddr a[8]; // [rsp+160h] [rbp-A8h] BYREF

  memset(a, 0, sizeof(a));
  memset(v15, 0, sizeof(v15));
  memset(v14, 0, sizeof(v14));
  if ( a2 )
  {
    v8 = 2;
    v9 = **(_QWORD **)(a1 + 8);
    if ( *(int **)(v9 + 40) != &Ipv4Global )
    {
      v8 = 23;
    }
    INETADDR_SETSOCKADDR(v8, a, **(const void ***)(a1 + 16), scopeid_unspecified, 0);
    INETADDR_SETSOCKADDR(v8, v15, **(const void ***)(a2 + 16), scopeid_unspecified, 0);
    INETADDR_SETSOCKADDR(v8, v14, a3, scopeid_unspecified, 0);
    if ( (unk_1C0222705 & 0x20) != 0 )
    {
      v10 = SOCKADDR_SIZE(v8);
      McTemplateK0qbr0br0br0qqqq_EtwWriteTransfer(
        v12,
        v11,
        v13,
        v10,
        (__int64)a,
        (__int64)v15,
        (__int64)v14,
        *(_DWORD *)v9,
        v11,
        v13,
        a4);
    }
  }
}
