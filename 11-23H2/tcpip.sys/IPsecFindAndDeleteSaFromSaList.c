/*
 * XREFs of IPsecFindAndDeleteSaFromSaList
 * Callers:
 *     IPSecCheckSaForOffloadProcessing
 *     IPSecDeleteInboundSa
 *     IPSecDeleteOutboundSa
 *     IPSecOffloadExpireSaIndication
 *     IPSecProcessNdisReceiveOffloadInfoV2
 * Callees:
 *     IPSecDeRefItomIf
 *     IPSecDeRefSa
 *     IPSecFindAndRefUpInterface
 *     IPsecRemoveFromSaList
 */

char __fastcall IPsecFindAndDeleteSaFromSaList(__int64 a1, int a2)
{
  char v2; // di
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 *v6; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+50h] [rbp+8h] BYREF
  KSPIN_LOCK *v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = (volatile signed __int32 *)a1;
  v10 = 0LL;
  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned int)(*(_DWORD *)(a1 + 868) - 1) <= 1 )
  {
    v3 = IPSecFindAndRefUpInterface((__int64 *)(a1 + 872), a2, (__int64 **)&v10);
    v5 = (__int64 *)v10;
    if ( !v3 )
    {
      KeAcquireInStackQueuedSpinLock(v10 + 2, &LockHandle);
      v6 = (__int64 *)v5[4];
      if ( v6 != v5 + 4 )
      {
        while ( (volatile signed __int32 *)*(v6 - 1) != v9 )
        {
          v6 = (__int64 *)*v6;
          if ( v6 == v5 + 4 )
          {
            goto LABEL_8;
          }
        }
        v2 = 1;
        IPsecRemoveFromSaList((__int64)v5, v6 - 1, 1);
        IPSecDeRefSa(21LL, &v9);
      }
LABEL_8:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( v5 )
    {
      IPSecDeRefItomIf(v4, (PVOID *)&v10);
    }
  }
  return v2;
}
