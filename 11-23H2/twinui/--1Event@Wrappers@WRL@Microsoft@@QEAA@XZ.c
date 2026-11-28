/*
 * XREFs of ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1802E4558
 * Callers:
 *     __lambda_633e3a6059c0a81de9a1e89c7d0da6a5_::operator()_::_1_::dtor$1 @ 0x18042DC86 (__lambda_633e3a6059c0a81de9a1e89c7d0da6a5_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Event::~Event(__int64 this)
{
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(this);
}
