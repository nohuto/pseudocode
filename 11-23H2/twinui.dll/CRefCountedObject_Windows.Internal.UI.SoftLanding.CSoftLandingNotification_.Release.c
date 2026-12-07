/*
 * XREFs of ?Release@?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@QEAA@XZ
 */

__int64 __fastcall CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>::Release(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v2 && a1 )
  {
    Windows::Internal::UI::SoftLanding::CSoftLandingNotification::~CSoftLandingNotification((HSTRING *)(a1 + 8));
    operator delete(a1);
  }
  return v2;
}
