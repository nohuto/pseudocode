/*
 * XREFs of IppLogRouteBlockedEvent
 * Callers:
 *     IppFindNextHopAtDpc
 *     IppIsRouteAllowedPerConstraints
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppGetAddressesFromRoute
 *     McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogRouteBlockedEvent(__int64 a1, const void *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v10; // rax
  int v11; // edi
  ADDRESS_FAMILY v12; // r12
  UCHAR v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+84h] [rbp-7Ch] BYREF
  int v19; // [rsp+88h] [rbp-78h] BYREF
  sockaddr v20[8]; // [rsp+90h] [rbp-70h] BYREF
  sockaddr v21[8]; // [rsp+110h] [rbp+10h] BYREF
  sockaddr a[8]; // [rsp+190h] [rbp+90h] BYREF

  memset(v21, 0, sizeof(v21));
  memset(v20, 0, sizeof(v20));
  memset(a, 0, sizeof(a));
  v10 = *(_QWORD *)(a1 + 40);
  LOBYTE(v11) = 0;
  v19 = 0;
  v18 = 0;
  v12 = *(_WORD *)(v10 + 28);
  v17 = 0;
  INETADDR_SETSOCKADDR(v12, a, a2, scopeid_unspecified, 0);
  IppGetAddressesFromRoute(a3, &v18, v21, &v17, v20, &v19);
  if ( (unk_1C0222705 & 0x20) != 0 )
  {
    if ( a4 )
    {
      v11 = *(_DWORD *)(a4 + 8);
    }
    v13 = SOCKADDR_SIZE(v12);
    McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer(
      v15,
      v14,
      v16,
      *(_DWORD *)a1,
      v13,
      (__int64)a,
      v19,
      v18,
      (__int64)v21,
      v17,
      (__int64)v20,
      *(_DWORD *)(v16 + 8),
      *(_DWORD *)(a3 + 108),
      v11,
      v14,
      a6);
  }
}
