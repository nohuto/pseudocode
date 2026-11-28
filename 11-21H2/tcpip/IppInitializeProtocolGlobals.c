/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C016F724
 * Callers:
 *     IppStartProtocolManager @ 0x1C00B8310 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedHashTable @ 0x1C00BB478 (IppInitializeLockedHashTable.c)
 *     IppInitializeLockedList @ 0x1C00C19E8 (IppInitializeLockedList.c)
 */

void __fastcall IppInitializeProtocolGlobals(__int64 a1)
{
  IppInitializeLockedList(a1 + 19384);
  *(_QWORD *)(a1 + 19432) = a1 + 19424;
  *(_QWORD *)(a1 + 19424) = a1 + 19424;
  IppInitializeLockedHashTable(a1 + 19832);
  IppInitializeLockedList(a1 + 19864);
  IppInitializeLockedList(a1 + 464);
}
