/*
 * XREFs of ??1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ
 * Callers:
 *     ??1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ
 *     ?Release@?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UEAAKXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z
 */

void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingNotification::~CSoftLandingNotification(HSTRING *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification(this);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      28LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\SoftLandingPresenter.h",
      (const char *)(unsigned int)v1);
  }
}
