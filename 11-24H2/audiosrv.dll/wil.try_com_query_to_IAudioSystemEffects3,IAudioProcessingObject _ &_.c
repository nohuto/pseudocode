/*
 * XREFs of ??$try_com_query_to@UIAudioSystemEffects3@@AEAPEAUIAudioProcessingObject@@@wil@@YA_NAEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects3@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b344cb29cbcca53182114ed25d377543__long_IAudioProcessingObject____GUID_unsigned_int_::_Do_call
 *     std::_Func_impl_no_alloc__lambda_ee167359dc0369243a794f18fc9c9513__long_IAudioProcessingObject____GUID_unsigned_int_::_Do_call
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall wil::try_com_query_to<IAudioSystemEffects3,IAudioProcessingObject * &>(_QWORD *a1, __int64 a2)
{
  return (**(int (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_c58b31cd_fc6a_4255_bc1f_ad29bb0a4a17, a2) >= 0;
}
