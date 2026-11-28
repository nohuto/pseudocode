/*
 * XREFs of _ClearHighContrastNormalModeInternal_::_1_::dtor$0 @ 0x1802C82DE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ClearHighContrastNormalModeInternal_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter((__int64 *)(a2 + 72));
}
