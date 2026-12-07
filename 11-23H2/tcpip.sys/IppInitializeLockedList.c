/*
 * XREFs of IppInitializeLockedList
 * Callers:
 *     IppCreateCompartment
 *     IppInitializeProtocolGlobals
 *     IppStartFlc
 *     IppStartInterfaceManager
 *     IppStartNlp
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
