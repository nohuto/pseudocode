/*
 * XREFs of ?OnChanged@CWindowBackgroundTreatment@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateBitmapRealization@CWindowBackgroundTreatment@@QEAAXXZ
 *     ?UpdateBackdropFlags@CWindowBackgroundTreatment@@AEAAXXZ
 */

__int64 __fastcall CWindowBackgroundTreatment::OnChanged(CBrush **a1)
{
  __int64 v2; // rdx

  CWindowBackgroundTreatment::InvalidateBitmapRealization((__int64)a1);
  CWindowBackgroundTreatment::UpdateBackdropFlags(a1, v2);
  return 1LL;
}
