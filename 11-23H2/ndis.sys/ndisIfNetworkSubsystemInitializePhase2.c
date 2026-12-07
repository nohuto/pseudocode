/*
 * XREFs of ?ndisIfNetworkSubsystemInitializePhase2@@YAJXZ
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     memset
 *     ndisIfCreateNetworkBlock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 */

__int64 ndisIfNetworkSubsystemInitializePhase2(void)
{
  void *v0; // rdi
  int v1; // ebx
  unsigned int v2; // ecx
  unsigned int v3; // edx
  __int64 v4; // rbx
  char *Pool2; // rax
  int v6; // eax
  __int64 v7; // r15
  unsigned int v8; // r14d
  KIRQL v9; // r12
  struct _NDIS_IF_NETWORK_BLOCK *v10; // rdi
  __int64 v11; // rsi
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rax
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 v16; // r15
  _QWORD v18[10]; // [rsp+30h] [rbp-99h] BYREF
  _QWORD v19[20]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v20; // [rsp+130h] [rbp+67h]
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // [rsp+138h] [rbp+6Fh] BYREF
  PVOID v22; // [rsp+140h] [rbp+77h]

  v0 = 0LL;
  memset(v18, 0, 0x48uLL);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x18u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids);
  }
  memset(v19, 0, 0x70uLL);
  LODWORD(v19[3]) = 6;
  v19[2] = &NPI_MS_NDIS_MODULEID;
  v19[4] = 0x100000000LL;
  v19[5] = 0LL;
  LODWORD(v19[6]) = 16;
  v19[7] = 0LL;
  LODWORD(v19[8]) = 528;
  LODWORD(v19[13]) = 0;
  v1 = NsiEnumerateObjectsAllParametersEx((__int64)v19);
  if ( v1 >= 0 )
  {
    v2 = v19[13];
    if ( LODWORD(v19[13]) )
    {
      while ( 1 )
      {
        if ( v0 )
        {
          ExFreePoolWithTag(v0, 0);
          v2 = v19[13];
        }
        v3 = 16 * v2;
        if ( 16 * (unsigned __int64)v2 > 0xFFFFFFFF || 544 * v2 < 16 * v2 )
        {
          v1 = -1073741670;
          goto LABEL_25;
        }
        v4 = v3;
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v3 + 528LL * v2, 'fiDN');
        v22 = Pool2;
        v0 = Pool2;
        if ( !Pool2 )
        {
          v1 = -1073741670;
          goto LABEL_25;
        }
        v19[5] = Pool2;
        LODWORD(v19[6]) = 16;
        v19[7] = &Pool2[v4];
        LODWORD(v19[8]) = 528;
        v6 = NsiEnumerateObjectsAllParametersEx((__int64)v19);
        if ( v6 != 261 )
        {
          break;
        }
        v2 = v19[13];
      }
      v1 = v6;
      if ( v6 >= 0 )
      {
        v7 = v19[7];
        NetworkBlock = (struct _NDIS_IF_NETWORK_BLOCK *)v19[5];
        v20 = v19[7];
        v8 = 0;
        v9 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
        if ( LODWORD(v19[13]) )
        {
          v10 = NetworkBlock;
          do
          {
            v11 = v7 + 528LL * v8;
            if ( *(_BYTE *)v11 == 0xAC && *(_BYTE *)(v11 + 1) && *(_WORD *)(v11 + 2) >= 0x210u )
            {
              CompartmentBlock = ndisIfFindCompartmentBlock(*(_DWORD *)(v11 + 4));
              v14 = 2 * v13;
              v15 = (__int64)CompartmentBlock;
              v16 = (__int64)v10 + 8 * v14;
              if ( CompartmentBlock )
              {
                NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)((char *)v10 + 8 * v14));
                if ( !NetworkBlock )
                {
                  v1 = ndisIfCreateNetworkBlock(v15, v16, (__int128 *)v11, &NetworkBlock);
                }
              }
              else
              {
                KeReleaseSpinLock(&ndisIfListLock, v9);
                v18[3] = 6LL;
                v18[1] = 0LL;
                v18[2] = &NPI_MS_NDIS_MODULEID;
                v18[6] = 16LL;
                v18[8] = 528LL;
                v18[0] = 0LL;
                v18[4] = 0x300000000LL;
                v18[5] = v16;
                v18[7] = v11;
                NsiSetAllParametersEx((__int64)v18);
                v9 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
              }
              v7 = v20;
            }
            ++v8;
          }
          while ( v8 < LODWORD(v19[13]) );
          v0 = v22;
        }
        KeReleaseSpinLock(&ndisIfListLock, v9);
      }
      ExFreePoolWithTag(v0, 0);
    }
  }
LABEL_25:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x19u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids,
      v1);
  }
  return (unsigned int)v1;
}
