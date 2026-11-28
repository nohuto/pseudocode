/*
 * XREFs of _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$1 @ 0x180313BB5
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX_K@Z @ 0x180178F58 (--_V@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  is_mul_ok(*(_QWORD *)(a2 + 40), 0x40uLL);
  operator delete[](*(void **)(a2 + 32));
}
