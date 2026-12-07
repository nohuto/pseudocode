/*
 * XREFs of wil::details::lambda_call__lambda_d4d563787c597eeb854d7a002cd12c12___::_lambda_call__lambda_d4d563787c597eeb854d7a002cd12c12___
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_JPEAUIStreamGroupProxy@@PEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 *     _CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor$17
 *     _CAudioResourceManager::SwitchStreamGroupsToNewSaDevice_::_1_::dtor$7
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall wil::details::lambda_call__lambda_d4d563787c597eeb854d7a002cd12c12___::_lambda_call__lambda_d4d563787c597eeb854d7a002cd12c12___(
        __int64 a1)
{
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    if ( **(_QWORD **)a1 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 48LL) + 80LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL));
      result = *(_QWORD **)a1;
      **(_QWORD **)a1 = 0LL;
    }
  }
  return result;
}
