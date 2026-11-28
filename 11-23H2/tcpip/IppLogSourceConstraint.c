/*
 * XREFs of IppLogSourceConstraint @ 0x1C0185B14
 * Callers:
 *     IppJoinPath @ 0x1C0072BC0 (IppJoinPath.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0qqbr1qbr3qq_EtwWriteTransfer @ 0x1C01877D0 (McTemplateK0qqbr1qbr3qq_EtwWriteTransfer.c)
 */

unsigned __int8 __fastcall IppLogSourceConstraint(__int64 a1, __int128 *a2, __int128 *a3, __int64 a4, char a5)
{
  int v9; // esi
  int v10; // r15d
  __int16 v11; // bp
  unsigned __int8 result; // al
  UCHAR v13; // al
  int v14; // ecx
  int v15; // r8d
  _BYTE v16[128]; // [rsp+50h] [rbp-138h] BYREF
  _BYTE v17[128]; // [rsp+D0h] [rbp-B8h] BYREF

  memset(v16, 0, sizeof(v16));
  memset(v17, 0, sizeof(v17));
  LOBYTE(v9) = 0;
  v10 = 0;
  v11 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
    v11 = 23;
  result = INETADDR_SETSOCKADDR(v11, (__int64)v17, a2, scopeid_unspecified.Value, 0);
  if ( a3 )
  {
    INETADDR_SETSOCKADDR(v11, (__int64)v16, a3, scopeid_unspecified.Value, 0);
    result = SOCKADDR_SIZE(v11);
    v10 = result;
  }
  if ( (byte_1C0222705 & 0x20) != 0 )
  {
    if ( a4 )
      v9 = *(_DWORD *)(a4 + 8);
    v13 = SOCKADDR_SIZE(v11);
    return McTemplateK0qqbr1qbr3qq_EtwWriteTransfer(
             v14,
             v13,
             v15,
             *(_DWORD *)a1,
             v13,
             (__int64)v17,
             v10,
             (__int64)v16,
             v9,
             a5);
  }
  return result;
}
