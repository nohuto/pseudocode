/*
 * XREFs of USBPORT_ClosePipe @ 0x1C001413C
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0006E00 (USBPORT_CloneDevice.c)
 *     USBPORT_InitializeDevice @ 0x1C00142C8 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0014704 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0037800 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C0039BB4 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003AD20 (USBPORT_NeoRemoveDevice.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C004015C (USBPORT_InternalCloseConfiguration.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0040324 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_SelectInterface @ 0x1C0040F80 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0010060 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C00104FC (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_TxAcquireLock @ 0x1C0010CF0 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0010FF4 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_CloseEndpoint @ 0x1C0013D78 (USBPORT_CloseEndpoint.c)
 */

void __fastcall USBPORT_ClosePipe(int *a1, _QWORD *a2, ULONG_PTR a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR v13; // rcx
  ULONG_PTR v14; // rsi
  KIRQL v15; // al

  USBPORT_AssertSig((ULONG_PTR)a1, *a1, 0x48766544u);
  USBPORT_AssertSig(a3, *(_DWORD *)a3, 0x48706950u);
  v6 = a2[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 1230007395;
    *(_QWORD *)(v7 + 8) = a3;
  }
  if ( (*(_DWORD *)(a3 + 12) & 1) == 0 )
  {
    v8 = (_QWORD *)(a3 + 32);
    v9 = *(_QWORD *)(a3 + 32);
    if ( *(_QWORD *)(v9 + 8) != a3 + 32 || (v10 = *(_QWORD **)(a3 + 40), (_QWORD *)*v10 != v8) )
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    *v8 = 0LL;
    *(_QWORD *)(a3 + 40) = 0LL;
    _InterlockedOr((volatile signed __int32 *)(a3 + 12), 1u);
    v11 = a2[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)v12 = 1466984816;
      *(_QWORD *)(v12 + 8) = a3;
    }
    if ( (*(_DWORD *)(a3 + 12) & 2) != 0 || (v13 = *(_QWORD *)(a3 + 24), v13 == 235802126) )
    {
      _InterlockedAnd((volatile signed __int32 *)(a3 + 12), 0xFFFFFFFD);
    }
    else
    {
      v14 = USBPORT_EndpointFromHandle(v13);
      USBPORT_AssertSig(v14, *(_DWORD *)(v14 + 16), 0x50456368u);
      v15 = USBPORT_TxAcquireLock((__int64)a2, 0LL);
      *(_DWORD *)(v14 + 32) |= 0x400u;
      USBPORT_ReleaseEpListLock((__int64)a2, v15);
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount((__int64)a2, v14) )
        USBPORT_Core_SyncAbortEndpoint(a2, v14);
      USBPORT_DereferenceEndpoint((__int64)a2, *(_QWORD *)(a3 + 24));
      *(_QWORD *)(a3 + 24) = 0LL;
      USBPORT_CloseEndpoint(a1, (__int64)a2, v14);
    }
  }
}
