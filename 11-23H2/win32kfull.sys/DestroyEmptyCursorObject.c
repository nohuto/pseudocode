/*
 * XREFs of ?DestroyEmptyCursorObject@@YAXPEAUtagCURSOR@@@Z
 * Callers:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 * Callees:
 *     ?UnlinkCursor@@YAXPEAUtagCURSOR@@@Z
 */

void __fastcall DestroyEmptyCursorObject(struct tagCURSOR *a1)
{
  if ( (*((_DWORD *)a1 + 20) & 0x100) != 0 && !gbInDestroyHandleTableObjects )
  {
    UnlinkCursor(a1);
  }
  HMFreeObject((__int64)a1);
}
