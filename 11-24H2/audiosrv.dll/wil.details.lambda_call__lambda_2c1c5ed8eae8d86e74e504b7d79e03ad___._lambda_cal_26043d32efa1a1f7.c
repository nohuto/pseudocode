/*
 * XREFs of wil::details::lambda_call__lambda_2c1c5ed8eae8d86e74e504b7d79e03ad___::_lambda_call__lambda_2c1c5ed8eae8d86e74e504b7d79e03ad___
 * Callers:
 *     _CSpatialProperties::InitializeGlobals_::_1_::dtor$1
 * Callees:
 *     ?FreeTopologyList@CSpatialAudioTechnologies@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCExclusiveModeListener@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall wil::details::lambda_call__lambda_2c1c5ed8eae8d86e74e504b7d79e03ad___::_lambda_call__lambda_2c1c5ed8eae8d86e74e504b7d79e03ad___(
        __int64 a1)
{
  CSpatialAudioTechnologies *v1; // rcx

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    wil::com_ptr_t<CExclusiveModeListener,wil::err_returncode_policy>::reset();
    CSpatialAudioTechnologies::FreeTopologyList(v1);
  }
}
