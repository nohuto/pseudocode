/*
 * XREFs of ?NotifyListenerOfChange@CGradientBrush@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyListenerOfChange@CBrush@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CGradientBrush::NotifyListenerOfChange(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rax
  bool v6; // zf
  unsigned int v7; // r8d

  v4 = 0LL;
  v6 = a3 == 10;
  v7 = 6;
  if ( !v6 )
  {
    v4 = a4;
    v7 = a3;
  }
  return CBrush::NotifyListenerOfChange(a1, a2, v7, v4);
}
