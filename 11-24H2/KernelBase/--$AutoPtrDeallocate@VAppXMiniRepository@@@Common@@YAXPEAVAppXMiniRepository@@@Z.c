/*
 * XREFs of ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x1801525B0
 * Callers:
 *     AppXGetApplicationData @ 0x1801526F0 (AppXGetApplicationData.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180155A6C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1AppXMiniRepository@@QEAA@XZ @ 0x1801525D8 (--1AppXMiniRepository@@QEAA@XZ.c)
 */

void __fastcall Common::AutoPtrDeallocate<AppXMiniRepository>(AppXMiniRepository *a1)
{
  if ( a1 )
  {
    AppXMiniRepository::~AppXMiniRepository(a1);
    Common::GlobalHeap::Free(a1);
  }
}
