/*
 * XREFs of Ipv4SetAllEchoRequestParameters @ 0x1C00B7E30
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4SetEchoRequestCreate @ 0x1C00B7EF0 (Ipv4SetEchoRequestCreate.c)
 *     IppFindEchoRequest @ 0x1C00B9750 (IppFindEchoRequest.c)
 *     IppRemoveEchoRequest @ 0x1C00BA1B4 (IppRemoveEchoRequest.c)
 *     IppDereferenceEchoRequest @ 0x1C00BA268 (IppDereferenceEchoRequest.c)
 */

__int64 __fastcall Ipv4SetAllEchoRequestParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // edi
  KSPIN_LOCK *v4; // rbp
  int v5; // edx
  KIRQL v6; // r15
  __int64 v7; // rdx
  __int64 EchoRequest; // rax
  __int64 v9; // rsi
  struct _MDL *v11; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  v12 = 0;
  if ( v1 != 4 )
  {
    v4 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
    v5 = v1 - 6;
    if ( !v5 )
      return (unsigned int)Ipv4SetEchoRequestCreate(a1, *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    if ( v5 == 1 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc(v4 + 2502);
      EchoRequest = IppFindEchoRequest(v4 + 2488, v7, *(_QWORD *)(a1 + 16));
      v9 = EchoRequest;
      if ( EchoRequest )
      {
        IppRemoveEchoRequest(EchoRequest);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
        v11 = *(struct _MDL **)(v9 + 72);
        *(_DWORD *)(v9 + 68) |= 4u;
        if ( v11 )
        {
          MmUnlockPages(v11);
          IoFreeMdl(*(PMDL *)(v9 + 72));
        }
        KeAcquireSpinLockAtDpcLevel(v4 + 2504);
        RtlCleanupTimerWheelEntry(v4[2503], v9 + 32, &v12);
        KeReleaseSpinLockFromDpcLevel(v4 + 2504);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        KeReleaseSpinLock(v4 + 2502, v6);
        IppDereferenceEchoRequest((PVOID)v9);
      }
      else
      {
        KeReleaseSpinLock(v4 + 2502, v6);
        return (unsigned int)-1073741275;
      }
      return v2;
    }
  }
  return 3221225485LL;
}
