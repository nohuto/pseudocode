/*
 * XREFs of ??$CreateAndInit@VConflictInterruptElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z
 * Callees:
 *     ??0ConflictInterruptElement@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<ConflictInterruptElement,int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  ConflictInterruptElement *v5; // rax
  __int64 v6; // rbx
  int v7; // edi

  *a4 = 0LL;
  v5 = (ConflictInterruptElement *)wil::details::heap_allocator::allocate(0x128uLL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    ConflictInterruptElement::ConflictInterruptElement(v5);
    v7 = DirectUI::Element::Initialize(v6, 0LL, 0LL, 0LL);
    if ( v7 < 0 )
    {
      DirectUI::Element::Destroy(v6, 0LL);
    }
    else
    {
      *a4 = v6;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
