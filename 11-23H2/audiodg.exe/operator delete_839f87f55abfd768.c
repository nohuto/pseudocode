/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     ??3@YAXPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_ECAudioMediaType@@MEAAPEAXI@Z
 *     ??_ECWin32Heap@ATL@@UEAAPEAXI@Z
 *     ??_EHandleSendReceiveServer@@UEAAPEAXI@Z
 *     ??_GCAtlStringMgr@ATL@@UEAAPEAXI@Z
 *     ??_Gtype_info@@UEAAPEAXI@Z
 *     ??_V@YAXPEAX@Z
 *     ?Create@CAudioMediaType@@SAJPEBUtWAVEFORMATEX@@IPEAPEAUIAudioMediaType@@MH@Z
 *     ?Release@CAudioMediaType@@UEAAKXZ
 * Callees:
 *     free
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
