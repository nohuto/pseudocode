/*
 * XREFs of IppInitializeProtocolGlobals
 * Callers:
 *     IppStartProtocolManager
 * Callees:
 *     IppInitializeLockedHashTable
 *     IppInitializeLockedList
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
