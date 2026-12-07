/*
 * XREFs of ACPIInternalInterruptPolarityCacheStorePolarity
 * Callers:
 *     ACPIFilterIrpFilterResourceRequirements
 *     ACPIInternalInterruptPolarityCacheStorePolaritiesFromList
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIInternalInterruptPolarityCacheStorePolarity(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebx
  __int64 **v7; // rdi
  KIRQL v8; // r14
  __int64 *i; // rax
  _DWORD *Pool2; // rax
  __int64 ***v11; // rcx

  v3 = 0;
  if ( !gAcpiHonorBiosPolarities )
  {
    return 0LL;
  }
  v7 = (__int64 **)(a1 + 712);
  v8 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  for ( i = *v7; ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)v7 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'CpcA');
      if ( Pool2 )
      {
        Pool2[4] = a2;
        Pool2[5] = a3;
        v11 = (__int64 ***)v7[1];
        if ( *v11 != v7 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)Pool2 = v7;
        *((_QWORD *)Pool2 + 1) = v11;
        *v11 = (__int64 **)Pool2;
        v7[1] = (__int64 *)Pool2;
      }
      else
      {
        v3 = -1073741670;
      }
      goto LABEL_14;
    }
    if ( *((_DWORD *)i + 4) == a2 )
    {
      break;
    }
  }
  if ( *((_DWORD *)i + 5) != a3 )
  {
    *((_DWORD *)i + 5) = -1;
  }
LABEL_14:
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v8);
  return v3;
}
