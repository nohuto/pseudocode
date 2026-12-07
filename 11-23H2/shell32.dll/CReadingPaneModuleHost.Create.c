/*
 * XREFs of ?Create@CReadingPaneModuleHost@@SAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCReadingPaneModuleHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCReadingPaneModuleHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 *     ?Load@CReadingPaneModuleInner@@QEAAJXZ
 * Callees:
 *     ??0CReadingPaneModuleHost@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall CReadingPaneModuleHost::Create(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  int v7; // edi
  CReadingPaneModuleHost *v8; // rax
  struct DirectUI::Element *v9; // rbx
  __int64 v10; // rdx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CReadingPaneModuleHost *)wil::details::heap_allocator::allocate(0x180uLL);
  v9 = v8;
  if ( v8 )
  {
    CReadingPaneModuleHost::CReadingPaneModuleHost(v8);
    v7 = DirectUI::HWNDHost::Initialize((__int64)v9, 0LL, 3LL, (__int64)a2, (__int64)a3);
    if ( v7 < 0 )
    {
      DirectUI::Element::Release((__int64)v9);
    }
    else
    {
      DirectUI::Element::SetID((__int64)v9, (__int64)L"ReadingPaneModuleHost");
      LOBYTE(v10) = 1;
      DirectUI::Element::SetAccessible((__int64)v9, v10);
      DirectUI::Element::SetAccRole((__int64)v9, 16LL);
      DirectUI::Element::SetLayoutPos((__int64)v9, 4LL);
      *a4 = v9;
    }
  }
  return (unsigned int)v7;
}
