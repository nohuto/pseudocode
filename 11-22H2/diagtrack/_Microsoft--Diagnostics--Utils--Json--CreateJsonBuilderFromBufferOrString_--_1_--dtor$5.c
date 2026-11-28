/*
 * XREFs of _Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString_::_1_::dtor$5 @ 0x18035BC09
 * Callers:
 *     <none>
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x1800CAE14 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 192) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 192) &= ~1u;
    JsonBuilder::~JsonBuilder((void **)(a2 + 64));
  }
}
