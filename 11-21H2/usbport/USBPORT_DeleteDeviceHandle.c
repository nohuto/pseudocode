/*
 * XREFs of USBPORT_DeleteDeviceHandle @ 0x1C00025D8
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0006E00 (USBPORT_CloneDevice.c)
 *     USBPORT_InitializeDevice @ 0x1C00142C8 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0014704 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C003693C (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C00369F0 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0037800 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003AD20 (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000804C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_FreeUsbAddress @ 0x1C0019054 (USBPORT_FreeUsbAddress.c)
 */

__int64 __fastcall USBPORT_DeleteDeviceHandle(__int64 a1, __int64 a2, unsigned int a3)
{
  ULONG_PTR v3; // rdi
  KSPIN_LOCK *v7; // r15
  ULONG_PTR *v8; // rsi
  KIRQL v9; // r12
  ULONG_PTR *v10; // rdx
  ULONG_PTR **v11; // rcx
  ULONG_PTR v12; // rdi
  ULONG_PTR **v13; // rax
  int v15; // r8d
  _QWORD *v16; // rax
  _QWORD *v17; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3);
  v7 = (KSPIN_LOCK *)(v3 + 4672);
  v8 = (ULONG_PTR *)(a2 + 160);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4672));
  v10 = *(ULONG_PTR **)(a2 + 160);
  if ( v10[1] != a2 + 160 )
    goto LABEL_16;
  v11 = *(ULONG_PTR ***)(a2 + 168);
  if ( *v11 != v8 )
    goto LABEL_16;
  *v11 = v10;
  v10[1] = (ULONG_PTR)v11;
  if ( a3 == 9 && *(_DWORD *)(a2 + 492) == 1 )
  {
    v15 = *(_DWORD *)(a2 + 496);
    v16 = *(_QWORD **)(v3 + 4640);
    while ( v16 != (_QWORD *)(v3 + 4640) )
    {
      v17 = v16;
      v16 = (_QWORD *)*v16;
      if ( *((_DWORD *)v17 + 84) == v15 )
      {
        *((_DWORD *)v17 - 2) |= 0x100u;
        ++*(_DWORD *)(v3 + 4680);
      }
    }
  }
  else if ( (*(_DWORD *)(a2 + 152) & 0x100) != 0 )
  {
    --*(_DWORD *)(v3 + 4680);
  }
  USBPORT_SetDeviceHandleState(a1, a2, 16LL, a3);
  v12 = v3 + 4656;
  v13 = *(ULONG_PTR ***)(v12 + 8);
  if ( *v13 != (ULONG_PTR *)v12 )
LABEL_16:
    __fastfail(3u);
  *v8 = v12;
  *(_QWORD *)(a2 + 168) = v13;
  *v13 = v8;
  *(_QWORD *)(v12 + 8) = v8;
  KeReleaseSpinLock(v7, v9);
  if ( *(_WORD *)(a2 + 4) )
  {
    USBPORT_FreeUsbAddress(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  return USBPORT_DereferenceDeviceHandle(a1, a2, a2, 728266340LL, 0);
}
