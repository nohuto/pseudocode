/*
 * XREFs of IppCleanupIpsServiceChain @ 0x1C00912A4
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0090850 (IpFlcDeleteInterface.c)
 *     IppCreateInterface @ 0x1C009896C (IppCreateInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1C0099A94 (IppInitializeIpsServiceChain.c)
 * Callees:
 *     IppDisableIpsServiceChain @ 0x1C0099BD0 (IppDisableIpsServiceChain.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C018A42C (IppRemoveIpsClientFromServiceChain.c)
 */

void __fastcall IppCleanupIpsServiceChain(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(_QWORD *)(v2 + 40);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      25LL,
      &WPP_ce6cac58a7203cdce338fe7b59313b37_Traceguids,
      *((unsigned int *)a1 + 2));
  }
  v4 = a1[12];
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 19632), &LockHandle);
    while ( *(_DWORD *)(v3 + 19640) )
      ;
    IppDisableIpsServiceChain(v4);
    while ( *(_QWORD *)v4 != v4 )
      IppRemoveIpsClientFromServiceChain(a1, v4, 0LL);
    *(_BYTE *)(v4 + 41) = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
