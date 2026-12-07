/*
 * XREFs of ?reset@?$com_ptr_t@VEffectPackConfigurationManager@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?Initialize@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 *     ?Shutdown@CEndpointCharacteristicsCache@@UEAAXXZ
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 *     ?VAD_AudiosrvServiceStop@CAudioSrv@@AEAAJXZ
 *     wil::details::lambda_call__lambda_d1a522299f442ad259eaf9e84c8754b2___::_lambda_call__lambda_d1a522299f442ad259eaf9e84c8754b2___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<EffectPackConfigurationManager,wil::err_returncode_policy>::reset(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
