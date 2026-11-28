/*
 * XREFs of ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ @ 0x18008F378
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800A9C7C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     _lambda_2ff588e75af95372317ddef5122bc611_::operator() @ 0x1801297C0 (_lambda_2ff588e75af95372317ddef5122bc611_--operator().c)
 *     _lambda_8f8c8678de6c5643dfd8ca337dbbb1fa_::operator() @ 0x180129BEC (_lambda_8f8c8678de6c5643dfd8ca337dbbb1fa_--operator().c)
 *     _lambda_d7f3ad9b5bcbffc39226aaeda39c8faf_::operator() @ 0x18012A06C (_lambda_d7f3ad9b5bcbffc39226aaeda39c8faf_--operator().c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008DB24 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18008E090 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 */

DesktopIconLayoutTelemetry::WorkAreaChangeActivity *__fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"WorkAreaChangeActivity");
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::StartActivity(this);
  return this;
}
