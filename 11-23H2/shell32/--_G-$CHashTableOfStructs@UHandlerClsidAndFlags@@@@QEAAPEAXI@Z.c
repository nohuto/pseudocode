/*
 * XREFs of ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1801A1560
 * Callers:
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x18001E5D4 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800476DC (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091B90 (-_ProcessDetach@@YAXH@Z.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1801D0C5A (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18053B9FC (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18053BC04 (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(void *a1)
{
  operator delete(a1);
  return a1;
}
