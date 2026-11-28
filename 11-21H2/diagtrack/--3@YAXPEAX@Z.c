/*
 * XREFs of ??3@YAXPEAX@Z @ 0x180179F98
 * Callers:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x180179750 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18017D65C (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_EJsonEventReaderBase@@MEAAPEAXI@Z @ 0x1802A6D60 (--_EJsonEventReaderBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
