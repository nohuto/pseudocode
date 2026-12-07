/*
 * XREFs of ?ReevaluateGameModeOperation@CBtAudioResourceManagerBase@@IEAAXXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_3b8cbb1503bba28940815bd3e09659f7__void_::_Do_call
 *     std::_Func_impl_no_alloc__lambda_4b6ebf976223f59d0588ba0abd99c2c7__void_::_Do_call
 * Callees:
 *     ?RefreshStreamsOnDevice@CBtAudioResourceManagerBase@@IEAAXXZ
 *     ?UpdateCurrentGameOperatingMode@CBtAudioResourceManagerBase@@IEAAXPEA_N@Z
 */

void __fastcall CBtAudioResourceManagerBase::ReevaluateGameModeOperation(_RTL_CRITICAL_SECTION *this)
{
  bool v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  CBtAudioResourceManagerBase::UpdateCurrentGameOperatingMode(this, &v2);
  if ( v2 )
  {
    CBtAudioResourceManagerBase::RefreshStreamsOnDevice(this);
  }
}
