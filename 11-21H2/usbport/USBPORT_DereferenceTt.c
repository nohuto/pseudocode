/*
 * XREFs of USBPORT_DereferenceTt @ 0x1C003A6A8
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0006E00 (USBPORT_CloneDevice.c)
 *     USBPORT_OpenEndpoint @ 0x1C0012B54 (USBPORT_OpenEndpoint.c)
 *     USBPORT_CloseEndpoint @ 0x1C0013D78 (USBPORT_CloseEndpoint.c)
 *     USBPORT_InitializeDevice @ 0x1C00142C8 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0014704 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_BusContextReleaseTt @ 0x1C002F590 (USBPORT_BusContextReleaseTt.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003A1F4 (USBPORT_ClearTtBuffer.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003A5D0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_InitializeTT @ 0x1C003AB64 (USBPORT_InitializeTT.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003AD20 (USBPORT_NeoRemoveDevice.c)
 *     USBPORT_RemoveTTs @ 0x1C003B1E8 (USBPORT_RemoveTTs.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_DereferenceTt(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  __int64 v7; // rbp
  KSPIN_LOCK *v9; // r15
  KIRQL v10; // al
  __int64 v11; // r9
  KIRQL v12; // r12
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // r9
  int v18; // edx
  __int64 v19; // r8
  _QWORD *v20; // rcx
  void *v21; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v4 + 4688);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  v11 = *(_QWORD *)(a1 + 64);
  v12 = v10;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v13 = 761688660;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = a3;
    *(_QWORD *)(v13 + 24) = v7;
  }
  USBPORT_AssertSig(a2, *(_DWORD *)a2, 0x54546368u);
  v14 = (_QWORD *)(a2 + 48);
  v15 = *(_QWORD **)(a2 + 48);
  do
  {
    if ( v15 == v14 )
      goto LABEL_11;
    v16 = v15 - 3;
    v15 = (_QWORD *)*v15;
  }
  while ( v16[2] != a3 || *((_DWORD *)v16 + 1) != (_DWORD)v7 );
  if ( (_QWORD *)v15[1] != v16 + 3 )
    goto LABEL_18;
  v17 = (_QWORD *)v16[4];
  if ( (_QWORD *)*v17 != v16 + 3 )
    goto LABEL_18;
  *v17 = v15;
  v15[1] = v17;
  ExFreePoolWithTag(v16, 0x70627375u);
LABEL_11:
  if ( (_QWORD *)*v14 == v14 )
  {
    v18 = *(_DWORD *)a2;
    *(_DWORD *)(a2 + 4) = 2;
    USBPORT_AssertSig(a2, v18, 0x54546368u);
    v19 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v19 + 8) == a2 + 32 )
    {
      v20 = *(_QWORD **)(a2 + 40);
      if ( *v20 == a2 + 32 )
      {
        *v20 = v19;
        *(_QWORD *)(v19 + 8) = v20;
        v21 = *(void **)(a2 + 88);
        if ( v21 )
        {
          ExFreePoolWithTag(v21, 0x70627375u);
          *(_QWORD *)(a2 + 88) = 0LL;
        }
        ExFreePoolWithTag((PVOID)a2, 0x70627375u);
        goto LABEL_17;
      }
    }
LABEL_18:
    __fastfail(3u);
  }
LABEL_17:
  KeReleaseSpinLock(v9, v12);
}
