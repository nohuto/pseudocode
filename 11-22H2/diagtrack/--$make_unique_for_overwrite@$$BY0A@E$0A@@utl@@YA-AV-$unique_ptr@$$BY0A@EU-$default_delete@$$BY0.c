/*
 * XREFs of ??$make_unique_for_overwrite@$$BY0A@E$0A@@utl@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@utl@@@0@_K@Z @ 0x1802BFE00
 * Callers:
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x1802C05D0 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016BD38 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall utl::make_unique_for_overwrite<unsigned char [0],0>(void **a1, size_t a2)
{
  *a1 = operator new[](a2, (const struct std::nothrow_t *)&std::nothrow);
  return a1;
}
