/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C017DB94
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C4460 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedHashTable @ 0x1C00C4318 (IppInitializeLockedHashTable.c)
 *     IppInitializeLockedList @ 0x1C00CE138 (IppInitializeLockedList.c)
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
