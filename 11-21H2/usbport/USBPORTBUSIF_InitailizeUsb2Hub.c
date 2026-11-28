/*
 * XREFs of USBPORTBUSIF_InitailizeUsb2Hub @ 0x1C002E990
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_InitializeHsHub @ 0x1C003AA6C (USBPORT_InitializeHsHub.c)
 */

__int64 __fastcall USBPORTBUSIF_InitailizeUsb2Hub(ULONG_PTR a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  ULONG_PTR v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx

  v3 = a3;
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F445052u);
  v7 = *(_QWORD *)(v6 + 16);
  v8 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 1650995817;
    *(_QWORD *)(v9 + 8) = a1;
    *(_QWORD *)(v9 + 16) = a2;
    *(_QWORD *)(v9 + 24) = v3;
    v7 = *(_QWORD *)(v6 + 16);
  }
  return USBPORT_InitializeHsHub(v7, a2, (unsigned int)v3);
}
