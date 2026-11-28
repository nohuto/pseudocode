/*
 * XREFs of IppInitializeLockedList @ 0x1C00CD808
 * Callers:
 *     IppCreateCompartment @ 0x1C00C3350 (IppCreateCompartment.c)
 *     IppStartFlc @ 0x1C00CD4F0 (IppStartFlc.c)
 *     IppStartInterfaceManager @ 0x1C00CD570 (IppStartInterfaceManager.c)
 *     IppStartNlp @ 0x1C00CD7A0 (IppStartNlp.c)
 *     IppInitializeProtocolGlobals @ 0x1C017CED4 (IppInitializeProtocolGlobals.c)
 * Callees:
 *     <none>
 */

void __fastcall IppInitializeLockedList(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 32) = 0;
}
