/*
 * XREFs of UdpDiscardDatagrams @ 0x1C005E2D8
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C005F730 (UdpReceiveDatagrams.c)
 * Callees:
 *     UdpBeginDelivery @ 0x1C005CB3C (UdpBeginDelivery.c)
 *     UdpInspectReceiveDiscard @ 0x1C005E3C0 (UdpInspectReceiveDiscard.c)
 */

__int64 __fastcall UdpDiscardDatagrams(__int64 a1, __int64 a2, unsigned __int16 *a3, _QWORD *a4, _QWORD *a5, int a6)
{
  __int64 v6; // rax
  __int64 v8; // r12
  int v11; // r8d
  int v12; // r9d
  int v13; // edx
  int v15; // ebp
  _QWORD *v16; // rbx
  __int64 result; // rax
  unsigned __int64 v18; // rcx
  _WORD *v19; // rax
  int v20; // r8d
  int v21; // edx
  _WORD *v22; // rax

  v6 = *(_QWORD *)(a2 + 8);
  v8 = *(_QWORD *)(a2 + 32);
  v11 = *a3;
  v12 = a2;
  v13 = a3[1];
  v15 = 1;
  *(_DWORD *)(v6 + 140) = -1073741249;
  UdpInspectReceiveDiscard(a1, v13, v11, v12, 8, 4, a6);
  v16 = *(_QWORD **)a2;
  if ( v16 )
  {
    while ( 1 )
    {
      v19 = UdpBeginDelivery(a1, (__int64)v16);
      *a5 = v19;
      if ( !v19 )
        break;
      v20 = a3[1];
      if ( (_WORD)v20 == v19[1] && v8 == v16[4] )
      {
        v21 = *a3;
        ++v15;
        *(_DWORD *)(v16[1] + 140LL) = -1073741249;
        UdpInspectReceiveDiscard(a1, v21, v20, (_DWORD)v16, 8, 4, a6);
        v16 = (_QWORD *)*v16;
        if ( v16 )
          continue;
      }
      goto LABEL_2;
    }
    do
    {
      v16 = (_QWORD *)*v16;
      if ( !v16 )
        break;
      v22 = UdpBeginDelivery(a1, (__int64)v16);
      *a5 = v22;
    }
    while ( !v22 );
  }
LABEL_2:
  result = *(_QWORD *)(a1 + 128);
  v18 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  *a4 = v16;
  *(_DWORD *)(v18 + result + 8) += v15;
  return result;
}
