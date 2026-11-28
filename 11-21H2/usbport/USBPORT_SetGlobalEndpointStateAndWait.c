/*
 * XREFs of USBPORT_SetGlobalEndpointStateAndWait @ 0x1C000867C
 * Callers:
 *     USBPORT_Core_FlushController @ 0x1C0010164 (USBPORT_Core_FlushController.c)
 *     USBPORT_PokeEndpoint @ 0x1C00131AC (USBPORT_PokeEndpoint.c)
 *     USBPORT_CloseEndpoint @ 0x1C0013D78 (USBPORT_CloseEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C000C3D0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_SetGlobalEndpointStateAndWait(__int64 a1, ULONG_PTR a2, unsigned int a3, int a4)
{
  ULONG_PTR v6; // rdx
  __int64 v9; // r15
  __int64 v10; // rcx
  ULONG_PTR v11; // rbx
  KIRQL v12; // al
  KIRQL v13; // di
  unsigned int v14; // eax
  ULONG_PTR v15; // rbx
  unsigned int v16; // r13d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v9 = (int)a3;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v10 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_DWORD *)v10 = 829449587;
    *(_QWORD *)(v10 + 16) = a2;
    *(_QWORD *)(v10 + 24) = (int)a3;
  }
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    goto LABEL_18;
  v11 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v11);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 4608));
  *(_DWORD *)(v11 + 4616) = 1;
  v13 = v12;
  v14 = USBPORT_iSetGlobalEndpointStateTx(a1, a2, a3, 0LL, 0LL, 0LL);
  v15 = *(_QWORD *)(a1 + 64);
  v16 = v14;
  USBPORT_AssertSig(v15);
  *(_DWORD *)(v15 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), v13);
  v17 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_DWORD *)v18 = 846226803;
    *(_QWORD *)(v18 + 16) = a2;
    *(_QWORD *)(v18 + 24) = v9;
  }
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
LABEL_18:
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  if ( a4 == 2 )
  {
    v19 = 104LL;
  }
  else
  {
    if ( a4 != 4 )
      goto LABEL_12;
    v19 = 128LL;
  }
  if ( a2 + v19 )
  {
    *(_QWORD *)(a2 + 48) = KeGetCurrentThread();
    KeWaitForSingleObject((PVOID)(a2 + v19), Executive, 0, 0, 0LL);
  }
LABEL_12:
  v20 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v20 + 40) )
  {
    v21 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_QWORD *)(v21 + 8) = 0LL;
    *(_QWORD *)(v21 + 24) = 0LL;
    *(_DWORD *)v21 = 879781235;
    *(_QWORD *)(v21 + 16) = a2;
  }
  return v16;
}
