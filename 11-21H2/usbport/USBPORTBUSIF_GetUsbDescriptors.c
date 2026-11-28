/*
 * XREFs of USBPORTBUSIF_GetUsbDescriptors @ 0x1C002E840
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C0007A60 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C0007B1C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 */

__int64 __fastcall USBPORTBUSIF_GetUsbDescriptors(
        ULONG_PTR a1,
        ULONG_PTR a2,
        void *a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int v10; // edi
  ULONG_PTR v11; // r14
  unsigned int v12; // eax
  unsigned int *v13; // rbx
  __int64 v14; // rdx
  unsigned int v16; // [rsp+20h] [rbp-38h]
  int v17; // [rsp+60h] [rbp+8h] BYREF
  __int16 v18; // [rsp+64h] [rbp+Ch]
  __int16 v19; // [rsp+66h] [rbp+Eh]

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v10 = 0;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v11, *(_DWORD *)v11, 0x4F445052u);
  if ( a3 )
  {
    v12 = *a4;
    if ( *a4 )
    {
      if ( v12 > 0x12 )
      {
        *a4 = 18;
        v12 = 18;
      }
      memmove(a3, (const void *)(a2 + 132), v12);
    }
  }
  if ( a5 )
  {
    v13 = a6;
    if ( *a6 )
    {
      USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v11 + 16));
      v14 = *(_QWORD *)(v11 + 16);
      v19 = *(_WORD *)v13;
      v16 = *v13;
      v17 = 33556096;
      v18 = 0;
      v10 = USBPORT_SendCommand(a2, v14, (unsigned __int8 *)&v17, a5, v16, v13, 0LL);
      USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v11 + 16));
    }
  }
  return v10;
}
