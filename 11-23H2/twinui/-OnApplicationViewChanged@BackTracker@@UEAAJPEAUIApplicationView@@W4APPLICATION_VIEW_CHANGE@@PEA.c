/*
 * XREFs of ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18006CA50
 * Callers:
 *     <none>
 * Callees:
 *     ?ForgetApplicationView@BackStack@@QEAAJPEAUIApplicationView@@@Z @ 0x18006CA8C (-ForgetApplicationView@BackStack@@QEAAJPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall BackTracker::OnApplicationViewChanged(__int64 a1, struct IApplicationView *a2, int a3)
{
  if ( *(_DWORD *)(a1 + 416) <= 1u )
    return 2147947423LL;
  if ( (unsigned int)(a3 - 1) < 2 )
    BackStack::ForgetApplicationView((BackStack *)(a1 + 32), a2);
  return 0LL;
}
