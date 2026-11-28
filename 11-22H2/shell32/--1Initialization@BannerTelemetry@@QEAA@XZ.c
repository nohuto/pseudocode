/*
 * XREFs of ??1Initialization@BannerTelemetry@@QEAA@XZ @ 0x1800E17D0
 * Callers:
 *     _lambda_3393f412dd4c7450b0846aefe693de9d_::operator() @ 0x1801669A8 (_lambda_3393f412dd4c7450b0846aefe693de9d_--operator().c)
 *     __lambda_3393f412dd4c7450b0846aefe693de9d_::operator()_::_1_::dtor$0 @ 0x180166B4A (__lambda_3393f412dd4c7450b0846aefe693de9d_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180031408 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall BannerTelemetry::Initialization::~Initialization(BannerTelemetry::Initialization *this)
{
  *(_QWORD *)this = &BannerTelemetry::Initialization::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
