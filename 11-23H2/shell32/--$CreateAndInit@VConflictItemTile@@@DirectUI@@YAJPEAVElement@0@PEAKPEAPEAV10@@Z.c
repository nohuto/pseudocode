/*
 * XREFs of ??$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803F28E0
 * Callers:
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z @ 0x180406530 (-s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOpe.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<ConflictItemTile>(__int64 a1, __int64 a2, DirectUI::AccessibleButton **a3)
{
  DirectUI::AccessibleButton *v4; // rax
  DirectUI::AccessibleButton *v5; // rbx
  int v6; // edi

  *a3 = 0LL;
  v4 = (DirectUI::AccessibleButton *)wil::details::heap_allocator::allocate(0xF8uLL);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::AccessibleButton::AccessibleButton(v4);
    *(_QWORD *)v5 = &ConflictItemTile::`vftable';
    *((_QWORD *)v5 + 27) = 0LL;
    *((_QWORD *)v5 + 28) = 0LL;
    v6 = DirectUI::AccessibleButton::Initialize(v5, 0LL, 0LL);
    if ( v6 < 0 )
      DirectUI::Element::Destroy(v5, 0);
    else
      *a3 = v5;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
