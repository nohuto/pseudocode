/*
 * XREFs of ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ @ 0x1800B16C0
 * Callers:
 *     _lambda_439404d1af0910b24f62110c0f4fd26d_::operator() @ 0x18011FAA0 (_lambda_439404d1af0910b24f62110c0f4fd26d_--operator().c)
 *     _lambda_9fd801937abfc666ad8d7ef6bb2dea84_::operator() @ 0x18011FE9C (_lambda_9fd801937abfc666ad8d7ef6bb2dea84_--operator().c)
 *     _lambda_cb518409d089312ce48e965c90262480_::operator() @ 0x18012011C (_lambda_cb518409d089312ce48e965c90262480_--operator().c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180065700 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1800B2AB8 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 */

DesktopIconLayoutTelemetry::WorkAreaChangeActivity *__fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"WorkAreaChangeActivity");
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity(this);
  return this;
}
