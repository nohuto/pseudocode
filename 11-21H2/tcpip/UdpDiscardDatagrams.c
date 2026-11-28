/*
 * XREFs of UdpDiscardDatagrams @ 0x1C001C404
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0017620 (UdpReceiveDatagrams.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C001C370 (InetInspectReceiveDiscard.c)
 *     UdpLogPacketDiscard @ 0x1C001C504 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x1C0044EC8 (UdpBeginDelivery.c)
 *     UdpInspectReceiveDiscard @ 0x1C0146A40 (UdpInspectReceiveDiscard.c)
 */

__int64 __fastcall UdpDiscardDatagrams(__int64 a1, _QWORD *a2, __int16 *a3, _QWORD *a4, __int64 *a5, unsigned int a6)
{
  __int16 v7; // di
  __int16 v9; // bx
  int v10; // r14d
  __int64 v11; // r13
  _QWORD *v14; // rbx
  __int64 result; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // r8d
  int v19; // edx
  __int64 v20; // rax

  v7 = *a3;
  v9 = a3[1];
  v10 = 1;
  v11 = a2[4];
  *(_DWORD *)(a2[1] + 140LL) = -1073741249;
  UdpLogPacketDiscard(a1, a2, 4LL, a6);
  InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 17, v9, v7, (__int64)a2, 8, 4);
  v14 = (_QWORD *)*a2;
  if ( *a2 )
  {
    while ( 1 )
    {
      v17 = UdpBeginDelivery(a1, v14);
      *a5 = v17;
      if ( !v17 )
        break;
      v18 = (unsigned __int16)a3[1];
      if ( (_WORD)v18 == *(_WORD *)(v17 + 2) && v11 == v14[4] )
      {
        v19 = (unsigned __int16)*a3;
        ++v10;
        *(_DWORD *)(v14[1] + 140LL) = -1073741249;
        UdpInspectReceiveDiscard(a1, v19, v18, (_DWORD)v14, 8, 4, a6);
        v14 = (_QWORD *)*v14;
        if ( v14 )
          continue;
      }
      goto LABEL_2;
    }
    do
    {
      v14 = (_QWORD *)*v14;
      if ( !v14 )
        break;
      v20 = UdpBeginDelivery(a1, v14);
      *a5 = v20;
    }
    while ( !v20 );
  }
LABEL_2:
  result = *(_QWORD *)(a1 + 128);
  v16 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  *a4 = v14;
  *(_DWORD *)(v16 + result + 8) += v10;
  return result;
}
