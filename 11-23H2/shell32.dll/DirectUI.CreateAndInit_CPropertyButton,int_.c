/*
 * XREFs of ??$CreateAndInit@VCPropertyButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCPropertyButton@@VButton3d@@V?$StandardCreator@VCPropertyButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<CPropertyButton,int>(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = wil::details::heap_allocator::allocate(0xD8uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Button::Button((__int64)v7);
    *v8 = &CPropertyButton::`vftable';
    v8[26] = 0LL;
    v9 = DirectUI::Button::Initialize((__int64)v8, 3LL, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
    else
    {
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
