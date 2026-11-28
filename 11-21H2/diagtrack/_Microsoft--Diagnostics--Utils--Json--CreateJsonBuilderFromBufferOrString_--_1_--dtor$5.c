/*
 * XREFs of _Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString_::_1_::dtor$5 @ 0x18031F09B
 * Callers:
 *     <none>
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x18012FC78 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 176) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 176) &= ~1u;
    JsonBuilder::~JsonBuilder((void **)(a2 + 48));
  }
}
