/*
 * XREFs of IppActiveReferenceWorker @ 0x1C0192300
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C01564B4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

void __fastcall IppActiveReferenceWorker(_QWORD *P)
{
  __int64 v1; // rbx
  int v2; // r14d
  unsigned int v3; // esi
  unsigned int v5; // r12d
  __int64 v6; // rdi
  __int16 v7; // dx
  __int16 v8; // ax
  __int64 v9; // rbp
  char v10; // al
  __int64 v11; // r9
  int active; // eax
  int v13; // ebp
  unsigned int v14; // esi
  __int16 v15; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v1 = P[2];
  v2 = *((unsigned __int8 *)P + 24);
  v3 = *((_DWORD *)P + 7);
  v5 = *((_DWORD *)P + 8);
  v6 = P[5];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 400) )
    ;
  if ( v3 == 1 )
  {
    v10 = *(_BYTE *)(v1 + 428) & 0x10;
    if ( (_BYTE)v2 )
    {
      if ( !v10 )
        goto LABEL_31;
    }
    else if ( v10 )
    {
      goto LABEL_31;
    }
    v9 = v1 + 1008;
    *(_BYTE *)(v1 + 428) = *(_BYTE *)(v1 + 428) & 0xEF | ((_BYTE)v2 == 0 ? 0x10 : 0);
  }
  else
  {
    if ( v3 != 12 )
      goto LABEL_31;
    v7 = *(_WORD *)(v6 + 56);
    v8 = v7 & 0x200;
    if ( (_BYTE)v2 )
    {
      if ( !v8 )
        goto LABEL_31;
    }
    else if ( v8 )
    {
      goto LABEL_31;
    }
    v9 = v6 + 224;
    *(_WORD *)(v6 + 56) = v7 & 0xFDFF | ((_BYTE)v2 == 0 ? 0x200 : 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  LOBYTE(v11) = v2;
  active = NetioNcmActiveReferenceRequest(*(_QWORD *)(v1 + 16), v3, v5, v11, v9);
  v13 = active;
  if ( active < 0 && (byte_1C022174D & 1) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_ACTIVE_REF_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      v2,
      *(_DWORD *)(v1 + 8),
      v5,
      active);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 400) )
    ;
  if ( !(_BYTE)v2 )
  {
    v14 = v3 - 1;
    if ( v14 )
    {
      if ( v14 == 11 )
      {
        if ( v13 < 0 )
        {
          *(_WORD *)(v6 + 56) &= ~0x200u;
        }
        else
        {
          v15 = *(_WORD *)(v6 + 136);
          if ( v15 == *(_WORD *)(v1 + 500) )
            *(_WORD *)(v6 + 136) = v15 + 1;
        }
      }
    }
    else if ( v13 < 0 )
    {
      *(_BYTE *)(v1 + 428) &= ~0x10u;
    }
    else if ( *(_DWORD *)(v1 + 488) == 2 )
    {
      *(_DWORD *)(v1 + 488) = 3;
    }
  }
LABEL_31:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    IppDereferenceLocalAddress(v6);
  IppDereferenceInterface((PVOID)v1);
  ExFreePoolWithTag(P, 0);
}
