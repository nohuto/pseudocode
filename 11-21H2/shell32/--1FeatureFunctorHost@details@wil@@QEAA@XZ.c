/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800D9544
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_d0256a6651436033518fd42b4fbcf8fe__&__::_1_::dtor$0 @ 0x180152FE2 (_wil--details--RunFeatureDispatch__lambda_d0256a6651436033518fd42b4fbcf8fe__-__--_1_--dtor$0.c)
 *     _CCIDGroupControl::SetLabelColor_::_1_::dtor$0 @ 0x18048DB54 (_CCIDGroupControl--SetLabelColor_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton_::_1_::dtor$0 @ 0x180603604 (_Microsoft--Windows--FileExplorer--Banners--BannerBase--EnableDarkModeForButton_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    *(_DWORD *)(v1 + 16) = *((_DWORD *)this + 5);
}
