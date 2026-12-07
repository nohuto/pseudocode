/*
 * XREFs of LogEtwIcmpDrop
 * Callers:
 *     LogIcmpReceiveDrop
 *     LogIcmpSendDrop
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall LogEtwIcmpDrop(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // edi
  int v17; // r14d
  int v18; // ebp
  const void *v19; // r8
  ADDRESS_FAMILY v20; // r10
  __int64 v21; // r8
  const void *v22; // r8
  ADDRESS_FAMILY v23; // r10
  int v24; // r9d
  sockaddr v25[8]; // [rsp+80h] [rbp-128h] BYREF
  sockaddr a[8]; // [rsp+100h] [rbp-A8h] BYREF

  if ( (unk_1C022270B & 2) != 0 )
  {
    memset(a, 0, sizeof(a));
    memset(v25, 0, sizeof(v25));
    LOBYTE(v16) = 0;
    v17 = 0;
    v18 = 0;
    if ( a8 )
    {
      v17 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
      INETADDR_SETSOCKADDR(v20, a, v19, scopeid_unspecified, 0);
    }
    v21 = a9;
    if ( a9 )
    {
      v18 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
      INETADDR_SETSOCKADDR(v23, v25, v22, scopeid_unspecified, 0);
    }
    if ( (unk_1C022270B & 2) != 0 )
    {
      if ( a10 )
      {
        v16 = *(_DWORD *)(a10 + 8);
      }
      v24 = 1;
      if ( *(_WORD *)(a1 + 28) != 2 )
      {
        v24 = 58;
      }
      McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer(
        v15,
        v14,
        v21,
        v24,
        a2,
        a3,
        a4,
        a5,
        a6,
        a7,
        v17,
        (__int64)a,
        v18,
        (__int64)v25,
        v16);
    }
  }
}
