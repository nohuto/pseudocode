/*
 * XREFs of ??$CreateAndInit@VShellItemLink@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VShellItemLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VShellItemLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<ShellItemLink>(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = wil::details::heap_allocator::allocate(0xE0uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::AccessibleButton::AccessibleButton((__int64)v6);
    *v7 = &ShellItemLink::`vftable';
    v7[27] = 0LL;
    v8 = DirectUI::AccessibleButton::Initialize((__int64)v7, a1, a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v7, 0LL);
    }
    else
    {
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
