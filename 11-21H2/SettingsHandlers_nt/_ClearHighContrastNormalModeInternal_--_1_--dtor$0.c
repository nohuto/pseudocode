/*
 * XREFs of _ClearHighContrastNormalModeInternal_::_1_::dtor$0 @ 0x180249E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ClearHighContrastNormalModeInternal_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter((wil::cloud_store::BufferDeleter *)(a2 + 72));
}
