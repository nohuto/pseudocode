/*
 * XREFs of LogEtwIcmpDrop @ 0x1C00C40D0
 * Callers:
 *     LogIcmpReceiveDrop @ 0x1C00C4010 (LogIcmpReceiveDrop.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer @ 0x1C0192AF0 (McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer.c)
 */

_UNKNOWN **__fastcall LogEtwIcmpDrop(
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
  _UNKNOWN **result; // rax
  int v15; // edx
  int v16; // ecx
  int v17; // edi
  int v18; // ebp
  int v19; // r14d
  IN6_ADDR *v20; // r8
  __int16 v21; // r10
  int v22; // r8d
  IN6_ADDR *v23; // r8
  __int16 v24; // r10
  int v25; // r9d
  _BYTE v26[128]; // [rsp+80h] [rbp-128h] BYREF
  _BYTE v27[128]; // [rsp+100h] [rbp-A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+0h] BYREF

  result = &retaddr;
  if ( (byte_1C021908B & 2) != 0 )
  {
    memset(v27, 0, sizeof(v27));
    result = (_UNKNOWN **)memset(v26, 0, sizeof(v26));
    LOBYTE(v17) = 0;
    v18 = 0;
    v19 = 0;
    if ( a8 )
    {
      v18 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
      result = (_UNKNOWN **)INETADDR_SETSOCKADDR(v21, (__int64)v27, v20, scopeid_unspecified.Value, 0);
    }
    v22 = a9;
    if ( a9 )
    {
      v19 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
      result = (_UNKNOWN **)INETADDR_SETSOCKADDR(v24, (__int64)v26, v23, scopeid_unspecified.Value, 0);
    }
    if ( (byte_1C021908B & 2) != 0 )
    {
      if ( a10 )
        v17 = *(_DWORD *)(a10 + 8);
      v25 = 1;
      if ( *(_WORD *)(a1 + 28) != 2 )
        v25 = 58;
      return (_UNKNOWN **)McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer(
                            v16,
                            v15,
                            v22,
                            v25,
                            a2,
                            a3,
                            a4,
                            a5,
                            a6,
                            a7,
                            v18,
                            (__int64)v27,
                            v19,
                            (__int64)v26,
                            v17);
    }
  }
  return result;
}
