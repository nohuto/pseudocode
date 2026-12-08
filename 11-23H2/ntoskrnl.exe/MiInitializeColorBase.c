/*
 * XREFs of MiInitializeColorBase
 * Callers:
 *     MiDemoteValidLargePageOneLevel
 *     MiMakeZeroedPageTablesEx
 *     MmCreateShadowMapping
 * Callees:
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiInitializePageColorBase
 */

unsigned __int8 __fastcall MiInitializeColorBase(unsigned __int64 a1, int a2, __int64 a3)
{
  unsigned __int64 *SessionVm; // rcx

  if ( (unsigned int)MiGetSystemRegionType(a1) == 1 )
  {
    SessionVm = (unsigned __int64 *)MiGetSessionVm();
  }
  else if ( a1 <= 0x7FFFFFFEFFFFLL
         || a1 <= qword_140C67130 && a1 >= qword_140C6A618
         || a1 >= 0xFFFFF68000000000uLL && a1 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    SessionVm = &KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  }
  else
  {
    SessionVm = 0LL;
  }
  return MiInitializePageColorBase((__int64)SessionVm, a2, (LIST_ENTRY *)a3);
}
