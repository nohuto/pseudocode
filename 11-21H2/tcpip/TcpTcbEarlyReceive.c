/*
 * XREFs of TcpTcbEarlyReceive @ 0x1C012F310
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpTcbExtractDatagram @ 0x1C0024650 (TcpTcbExtractDatagram.c)
 *     TcpInspectReceive @ 0x1C0044D04 (TcpInspectReceive.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int16 __fastcall TcpTcbEarlyReceive(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int16 result; // ax
  __int64 v7; // rcx
  KSPIN_LOCK *v8; // rdx
  KSPIN_LOCK *v9; // r8
  unsigned int v10; // [rsp+28h] [rbp-60h]
  int v11; // [rsp+30h] [rbp-58h]
  char v12; // [rsp+38h] [rbp-50h]
  _QWORD v13[8]; // [rsp+40h] [rbp-48h] BYREF

  memset(v13, 0, sizeof(v13));
  result = TcpTcbExtractDatagram(a1, a2, (__int64)v13, a3);
  v7 = (unsigned int)(HIDWORD(v13[5]) - 1);
  if ( HIDWORD(v13[5]) != 1 && (v13[6] & 0x20) == 0 )
  {
    v8 = (KSPIN_LOCK *)(a1 + 456);
    v12 = 1;
    v9 = *(KSPIN_LOCK **)(v13[0] + 8LL);
    *(_QWORD *)(v13[0] + 8LL) = 0LL;
    *(_QWORD *)(a1 + 416) += v7;
    v11 = a3[1];
    v10 = *a3;
    if ( (*(_DWORD *)(a1 + 712) & 0x400) != 0 )
      return TcpInspectReceive((volatile signed __int32 *)a1, v8, v9, v9, v7, v10, v11, v12);
    else
      return TcpDeliverReceive((KSPIN_LOCK *)a1, v8, v9, v9, v7, v10, v11, 1);
  }
  return result;
}
