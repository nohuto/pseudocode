/*
 * XREFs of _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$18 @ 0x1803252BC
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x180169910 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor_18(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 36) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 36) &= ~4u;
    winrt::hstring::~hstring((void **)(a2 + 40));
  }
}
