/*
 * XREFs of ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1803AC7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000FDF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803AB578 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BD88C (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::s_SoftLandingEnabledChanged(_QWORD *a1)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v2; // rcx
  int v3; // eax
  volatile int *v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !IsSoftLandingEnabled() )
  {
    v2 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)a1[21];
    if ( v2 )
    {
      v3 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(v2);
      v5 = v3;
      if ( v3 >= 0 )
      {
        v6 = a1[21];
        if ( v6 )
        {
          a1[21] = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
            v6,
            v4);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x62,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          (const char *)(unsigned int)v3);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x53,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          (const char *)v5);
      }
    }
  }
}
