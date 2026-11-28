/*
 * XREFs of ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x18016404C
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180012160 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800325A4 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x1800C1FA4 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800CE408 (-FlushFileClassExclusive@@YAX_N@Z.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1804BBEFC (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(void *a1)
{
  operator delete(a1);
  return a1;
}
