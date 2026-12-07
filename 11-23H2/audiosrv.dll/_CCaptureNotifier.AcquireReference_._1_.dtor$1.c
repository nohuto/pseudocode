/*
 * XREFs of _CCaptureNotifier::AcquireReference_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VEffectPack@@@std@@QEAA@XZ
 */

void __fastcall CCaptureNotifier::AcquireReference_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::shared_ptr<EffectPack>::~shared_ptr<EffectPack>(a2 + 56);
}
