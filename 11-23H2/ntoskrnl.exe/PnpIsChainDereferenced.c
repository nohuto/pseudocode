/*
 * XREFs of PnpIsChainDereferenced
 * Callers:
 *     PipEventRemovalCheckOpenHandles
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     PnpChainDereferenceComplete
 *     PnpIsAnyDeviceInUse
 *     PnpUpdateExtensionFlags
 */

__int64 __fastcall PnpIsChainDereferenced(__int64 *a1, int a2, int a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  _QWORD *v9; // rbp
  unsigned int v10; // edi
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 *v14; // r14
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 *v17; // r11
  __int64 *v19; // rdx
  __int64 v20; // rdx
  KIRQL OldIrql; // [rsp+78h] [rbp+10h]

  v5 = a5;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  OldIrql = KeAcquireQueuedSpinLock(0xAuLL);
  v13 = 1LL;
  if ( a2 > 0 )
  {
    v14 = a1;
    while ( 1 )
    {
      a5 = 0LL;
      LOBYTE(v15) = PnpIsAnyDeviceInUse(&a1[v11], v12, &a5);
      v10 = v15;
      PnpUpdateExtensionFlags(v17, v16, 1LL, 1);
      if ( a3 )
      {
        if ( v10 )
        {
          v9 = a5;
          goto LABEL_16;
        }
      }
      else if ( !v10 )
      {
        KeReleaseQueuedSpinLock(0xAuLL, OldIrql);
        PnpChainDereferenceComplete(*v14, a4);
        OldIrql = KeAcquireQueuedSpinLock(0xAuLL);
        v13 = 1LL;
      }
      v11 += v13;
      ++v14;
      if ( v11 >= a2 )
      {
        v9 = a5;
        break;
      }
    }
  }
  if ( a3 )
  {
LABEL_16:
    if ( v10 )
    {
      if ( v5 )
      {
        *v5 = v9;
      }
      if ( v11 >= 0 )
      {
        v19 = &a1[v11];
        do
        {
          PnpUpdateExtensionFlags(v19, (__int64)v19, v13, 0);
          v19 = (__int64 *)(v20 - 8);
          v11 -= v13;
        }
        while ( v11 >= 0 );
      }
    }
  }
  KeReleaseQueuedSpinLock(0xAuLL, OldIrql);
  if ( !a3 )
  {
    return 1;
  }
  return v10;
}
