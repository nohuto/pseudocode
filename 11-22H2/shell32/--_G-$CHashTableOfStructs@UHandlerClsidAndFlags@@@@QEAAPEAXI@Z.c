/*
 * XREFs of ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1801A10F0
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18003071C (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x180035054 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AB7C0 (-_ProcessDetach@@YAXH@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1801D07EA (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18053C09C (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18053C2A4 (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(void *a1)
{
  operator delete(a1);
  return a1;
}
