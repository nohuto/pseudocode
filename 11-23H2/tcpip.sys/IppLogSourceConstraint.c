/*
 * XREFs of IppLogSourceConstraint
 * Callers:
 *     IppJoinPath
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqbr1qbr3qq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogSourceConstraint(__int64 a1, const void *a2, const void *a3, __int64 a4, char a5)
{
  int v9; // esi
  int v10; // r15d
  ADDRESS_FAMILY v11; // bp
  UCHAR v12; // al
  __int64 v13; // rcx
  __int64 v14; // r8
  sockaddr v15[8]; // [rsp+50h] [rbp-138h] BYREF
  sockaddr a[8]; // [rsp+D0h] [rbp-B8h] BYREF

  memset(v15, 0, sizeof(v15));
  memset(a, 0, sizeof(a));
  LOBYTE(v9) = 0;
  v10 = 0;
  v11 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
  {
    v11 = 23;
  }
  INETADDR_SETSOCKADDR(v11, a, a2, scopeid_unspecified, 0);
  if ( a3 )
  {
    INETADDR_SETSOCKADDR(v11, v15, a3, scopeid_unspecified, 0);
    v10 = SOCKADDR_SIZE(v11);
  }
  if ( (unk_1C0222705 & 0x20) != 0 )
  {
    if ( a4 )
    {
      v9 = *(_DWORD *)(a4 + 8);
    }
    v12 = SOCKADDR_SIZE(v11);
    McTemplateK0qqbr1qbr3qq_EtwWriteTransfer(v13, v12, v14, *(_DWORD *)a1, v12, (__int64)a, v10, (__int64)v15, v9, a5);
  }
}
