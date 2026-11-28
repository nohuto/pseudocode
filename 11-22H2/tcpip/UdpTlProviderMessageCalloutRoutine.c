/*
 * XREFs of UdpTlProviderMessageCalloutRoutine @ 0x1C0084020
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0084160 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpBindEndpoint @ 0x1C00A2B10 (UdpBindEndpoint.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C01572E4 (UdpCreateAndActivateEndpoint.c)
 */

void __fastcall UdpTlProviderMessageCalloutRoutine(_QWORD *Parameter)
{
  int *v1; // rdx
  __int64 v3; // rdi
  __int64 v4; // r12
  void *Src; // r14
  __int64 v6; // r13
  __int64 v7; // rbp
  _QWORD *Pool2; // rbx
  int v9; // edi
  _BYTE P[96]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v11; // [rsp+F0h] [rbp+8h]

  v1 = (int *)Parameter[1];
  v3 = *((_QWORD *)v1 + 9);
  v4 = *((_QWORD *)v1 + 11);
  Src = (void *)*((_QWORD *)v1 + 8);
  if ( v1[4] >= 0 )
  {
    *((_DWORD *)Parameter + 4) = UdpCreateAndActivateEndpoint(
                                   *Parameter,
                                   *((_QWORD *)v1 + 4),
                                   *((PVOID *)v1 + 5),
                                   *((PVOID *)v1 + 6),
                                   *((_QWORD *)v1 + 7),
                                   Src,
                                   v4,
                                   *((_QWORD *)v1 + 9));
    return;
  }
  v6 = *((_QWORD *)v1 + 1);
  v7 = *((_QWORD *)v1 + 3);
  v11 = *(_QWORD *)v1;
  memset(P, 0, 0x58uLL);
  if ( (*(_DWORD *)(v7 + 20) & 1) != 0 )
  {
    Pool2 = P;
LABEL_4:
    Pool2[1] = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 16));
    Pool2[5] = v3;
    v9 = 259;
    Pool2[2] = v11;
    Pool2[3] = v6;
    Pool2[4] = v4;
    if ( (*(_DWORD *)(v7 + 20) & 1) != 0
      || !Src
      || (unsigned int)UdpBindEndpoint(v7, UdpActivateEndpointBindRequestComplete, Pool2, Src) != 259 )
    {
      UdpActivateEndpointBindRequestComplete(Pool2);
    }
    goto LABEL_6;
  }
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 88LL, 1464165461LL);
  if ( Pool2 )
    goto LABEL_4;
  v9 = -1073741801;
LABEL_6:
  *((_DWORD *)Parameter + 4) = v9;
  if ( v9 < 0 )
    UdpCloseEndpoint(*(_QWORD *)(Parameter[1] + 24LL), 0LL);
}
