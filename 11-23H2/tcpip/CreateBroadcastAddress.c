/*
 * XREFs of CreateBroadcastAddress @ 0x1C009A124
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0099E2C (IppDeleteBroadcastAddressForRoute.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C0099F34 (IppCreateBroadcastAddressForRoute.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AB2C0 (IppValidateSetAllLocalAddressParameters.c)
 * Callees:
 *     <none>
 */

char __fastcall CreateBroadcastAddress(__int64 a1, unsigned int a2, unsigned int a3, char a4, _BYTE *a5)
{
  _UNKNOWN **v5; // rax
  __int64 v6; // rdi
  int v7; // edx
  unsigned int v8; // ebx
  _BYTE *v10; // rcx
  char v11; // r10
  char v12; // cl
  char v13; // r10
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v5 = &retaddr;
  v6 = a2 >> 3;
  v7 = a2 & 7;
  v8 = 0;
  if ( a3 )
  {
    v10 = a5;
    do
    {
      if ( v8 < (unsigned int)v6 )
        LOBYTE(v5) = v10[a1 - (_QWORD)a5];
      else
        LOBYTE(v5) = -(a4 == 0);
      *v10 = (_BYTE)v5;
      ++v8;
      ++v10;
    }
    while ( v8 < a3 );
  }
  if ( v7 )
  {
    v11 = -1 << (8 - v7);
    v12 = *(_BYTE *)(v6 + a1);
    if ( a4 )
      v13 = v12 & v11;
    else
      v13 = v12 | ~v11;
    a5[v6] = v13;
  }
  return (char)v5;
}
