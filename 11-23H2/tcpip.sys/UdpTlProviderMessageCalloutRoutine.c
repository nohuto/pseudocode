/*
 * XREFs of UdpTlProviderMessageCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     UdpActivateEndpointBindRequestComplete
 *     UdpBindEndpoint
 *     UdpCloseEndpoint
 *     UdpCreateAndActivateEndpoint
 */

void __fastcall UdpTlProviderMessageCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  __int64 v4; // r12
  ADDRESS_FAMILY *Src; // r14
  __int64 v6; // r13
  __int64 v7; // rbp
  _QWORD *Pool2; // rbx
  __int64 v9; // r15
  int v10; // edi
  unsigned int v11; // eax
  _BYTE P[96]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v13; // [rsp+F0h] [rbp+8h]

  v1 = Parameter[1];
  v3 = *(_QWORD *)(v1 + 72);
  v4 = *(_QWORD *)(v1 + 88);
  Src = *(ADDRESS_FAMILY **)(v1 + 64);
  if ( *(int *)(v1 + 16) >= 0 )
  {
    *((_DWORD *)Parameter + 4) = UdpCreateAndActivateEndpoint(
                                   *Parameter,
                                   *(_QWORD *)v1,
                                   *(_QWORD *)(v1 + 8),
                                   *Src,
                                   *(_QWORD *)(v1 + 32),
                                   *(_KPROCESS **)(v1 + 40),
                                   *(_KTHREAD **)(v1 + 48),
                                   *(_QWORD *)(v1 + 56),
                                   Src,
                                   v4,
                                   *(_QWORD *)(v1 + 72));
    return;
  }
  v6 = *(_QWORD *)(v1 + 8);
  v7 = *(_QWORD *)(v1 + 24);
  v13 = *(_QWORD *)v1;
  memset(P, 0, 0x58uLL);
  if ( (*(_DWORD *)(v7 + 20) & 1) != 0 )
  {
    Pool2 = P;
    v9 = -1LL;
  }
  else
  {
    v9 = 0LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'WEdU');
    if ( !Pool2 )
    {
      v10 = -1073741801;
      goto LABEL_7;
    }
  }
  Pool2[1] = v7;
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 16));
  Pool2[5] = v3;
  v10 = 259;
  Pool2[2] = v13;
  Pool2[3] = v6;
  Pool2[4] = v4;
  if ( (*(_DWORD *)(v7 + 20) & 1) != 0 )
  {
    v11 = 0;
LABEL_6:
    UdpActivateEndpointBindRequestComplete(Pool2, v11, v9);
    goto LABEL_7;
  }
  if ( !Src )
  {
    v11 = -1073741811;
    goto LABEL_6;
  }
  v11 = UdpBindEndpoint(v7, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)Pool2, (__int128 *)Src);
  if ( v11 != 259 )
  {
    goto LABEL_6;
  }
LABEL_7:
  *((_DWORD *)Parameter + 4) = v10;
  if ( v10 < 0 )
  {
    UdpCloseEndpoint(*(_QWORD *)(Parameter[1] + 24LL), 0LL);
  }
}
