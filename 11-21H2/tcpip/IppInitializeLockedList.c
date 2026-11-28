/*
 * XREFs of IppInitializeLockedList @ 0x1C00C19E8
 * Callers:
 *     IppCreateCompartment @ 0x1C00BACB8 (IppCreateCompartment.c)
 *     IppStartInterfaceManager @ 0x1C00C16D0 (IppStartInterfaceManager.c)
 *     IppStartNlp @ 0x1C00C1900 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00C1970 (IppStartFlc.c)
 *     IppInitializeProtocolGlobals @ 0x1C016F724 (IppInitializeProtocolGlobals.c)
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
