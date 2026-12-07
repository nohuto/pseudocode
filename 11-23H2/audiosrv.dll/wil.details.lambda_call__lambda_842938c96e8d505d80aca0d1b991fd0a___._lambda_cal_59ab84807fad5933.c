/*
 * XREFs of wil::details::lambda_call__lambda_842938c96e8d505d80aca0d1b991fd0a___::_lambda_call__lambda_842938c96e8d505d80aca0d1b991fd0a___
 * Callers:
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 *     _EffectPack::SetDeviceFormatAndSpatialSettings_::_1_::dtor$8
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::lambda_call__lambda_842938c96e8d505d80aca0d1b991fd0a___::_lambda_call__lambda_842938c96e8d505d80aca0d1b991fd0a___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)g_policyConfigInternal + 32LL))(
             g_policyConfigInternal,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 1288LL) + 48LL));
  }
  return result;
}
