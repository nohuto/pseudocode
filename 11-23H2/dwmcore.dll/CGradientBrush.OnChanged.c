/*
 * XREFs of ?OnChanged@CGradientBrush@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnChanged@CBrush@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?UpdateStop@CGradientBrush@@AEAAXPEBUIUnknown@@@Z
 */

__int64 __fastcall CGradientBrush::OnChanged(CGradientBrush *a1, int a2, const struct IUnknown *a3, __int64 a4)
{
  if ( a2 == 10 && a3 )
  {
    CGradientBrush::UpdateStop(a1, a3);
  }
  return CBrush::OnChanged((__int64)a1, a2, (__int64)a3, a4);
}
