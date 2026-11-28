/*
 * XREFs of IPsecFindAndDeleteSaFromSaList @ 0x1C01ABE3C
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C025D064 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C025D1AC (IPSecDeleteOutboundSa.c)
 *     IPSecOffloadExpireSaIndication @ 0x1C0264E9C (IPSecOffloadExpireSaIndication.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C026D020 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0271E34 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C009E82C (IPSecDeRefItomIf.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0264514 (IPSecFindAndRefUpInterface.c)
 *     IPsecRemoveFromSaList @ 0x1C026E75C (IPsecRemoveFromSaList.c)
 */

char __fastcall IPsecFindAndDeleteSaFromSaList(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v10 = a1;
  v11 = 0LL;
  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned int)(*(_DWORD *)(a1 + 868) - 1) <= 1 )
  {
    v3 = IPSecFindAndRefUpInterface(a1 + 872, a2, &v11);
    v5 = v11;
    if ( !v3 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 16), &LockHandle);
      v6 = *(_QWORD **)(v5 + 32);
      if ( v6 != (_QWORD *)(v5 + 32) )
      {
        v7 = v10;
        while ( *(v6 - 1) != v10 )
        {
          v6 = (_QWORD *)*v6;
          if ( v6 == (_QWORD *)(v5 + 32) )
            goto LABEL_9;
        }
        v2 = 1;
        LOBYTE(v7) = 1;
        IPsecRemoveFromSaList(v5, v6 - 1, v7);
        IPSecDeRefSa(21LL, &v10);
      }
LABEL_9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( v5 )
      IPSecDeRefItomIf(v4, (__int64)&v11);
  }
  return v2;
}
