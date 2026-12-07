/*
 * XREFs of UdpDiscardDatagrams
 * Callers:
 *     UdpReceiveDatagrams
 * Callees:
 *     UdpBeginDelivery
 *     UdpInspectReceiveDiscard
 */

__int64 __fastcall UdpDiscardDatagrams(__int64 a1, __int64 *a2, unsigned __int16 *a3, __int64 **a4, _QWORD *a5, int a6)
{
  __int64 v6; // rax
  __int64 v8; // r12
  unsigned __int16 v11; // r8
  unsigned __int16 v13; // dx
  int v15; // ebp
  __int64 *v16; // rbx
  __int64 result; // rax
  unsigned __int64 v18; // rcx
  _WORD *v19; // rax
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // dx
  _WORD *v22; // rax

  v6 = a2[1];
  v8 = a2[4];
  v11 = *a3;
  v13 = a3[1];
  v15 = 1;
  *(_DWORD *)(v6 + 140) = -1073741249;
  UdpInspectReceiveDiscard(a1, v13, v11, a2, 8u, 4, a6);
  v16 = (__int64 *)*a2;
  if ( v16 )
  {
    while ( 1 )
    {
      v19 = UdpBeginDelivery(a1, (__int64)v16);
      *a5 = v19;
      if ( !v19 )
      {
        break;
      }
      v20 = a3[1];
      if ( v20 == v19[1] && v8 == v16[4] )
      {
        v21 = *a3;
        ++v15;
        *(_DWORD *)(v16[1] + 140) = -1073741249;
        UdpInspectReceiveDiscard(a1, v21, v20, v16, 8u, 4, a6);
        v16 = (__int64 *)*v16;
        if ( v16 )
        {
          continue;
        }
      }
      goto LABEL_2;
    }
    do
    {
      v16 = (__int64 *)*v16;
      if ( !v16 )
      {
        break;
      }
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
