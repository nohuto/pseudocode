/*
 * XREFs of ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z
 * Callers:
 *     ?_EnsureFolderTypeCache@@YAJXZ
 *     ?_ProcessDetach@@YAXH@Z
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z
 *     ?EnsureFileClassTables@@YA_NXZ
 *     ?FlushFileClassExclusive@@YAX_N@Z
 *     ?FlushFileHandlerExclusive@@YAX_N@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(void *a1)
{
  operator delete(a1);
  return a1;
}
