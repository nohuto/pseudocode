/*
 * XREFs of IppInitializeLockedList @ 0x1C00CE138
 * Callers:
 *     IppCreateCompartment @ 0x1C00C3C80 (IppCreateCompartment.c)
 *     IppStartFlc @ 0x1C00CDE20 (IppStartFlc.c)
 *     IppStartInterfaceManager @ 0x1C00CDEA0 (IppStartInterfaceManager.c)
 *     IppStartNlp @ 0x1C00CE0D0 (IppStartNlp.c)
 *     IppInitializeProtocolGlobals @ 0x1C017DB94 (IppInitializeProtocolGlobals.c)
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
