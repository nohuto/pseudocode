/*
 * XREFs of ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_633e3a6059c0a81de9a1e89c7d0da6a5_::operator()_::_1_::dtor$1
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 */

void __fastcall Microsoft::WRL::Wrappers::Event::~Event(__int64 this)
{
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(this);
}
