/*
 * XREFs of ?SetUnhandledException@?$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x1800E4E60
 * Callers:
 *     ?Destroy@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800E3C44 (-Destroy@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_Tlg.c)
 * Callees:
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180132B68 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

__int64 __fastcall wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<fc::details::FeatureTuningTelemetry,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(
        _DWORD *a1)
{
  int v2; // ecx
  int v3; // r8d
  int v4; // edx
  const struct wil::FailureInfo *v6; // rdx
  _BYTE v7[168]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = -2147024322;
  v3 = a1[18];
  if ( (int)a1[22] < 0 )
    v2 = a1[22];
  if ( v3 < 1 )
  {
    memset_0(v7, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v7, v6);
  }
  v4 = a1[19];
  if ( v4 >= 0 )
  {
    a1[19] = v2;
    v4 = v2;
  }
  a1[18] = v3 - 1;
  return (unsigned int)v4;
}
