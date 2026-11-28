/*
 * XREFs of ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x180079A84
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x18001D230 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ @ 0x180036C30 (-CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18003A470 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180078F00 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x180079850 (-Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z.c)
 *     ?Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x1804451C0 (-Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z.c)
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z @ 0x180445350 (-UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     ?GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180079AD0 (-GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregator::IsCurrentSession(CBrowserProgressAggregator *this, int a2, int *a3)
{
  int v4; // ebx
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0;
  result = CBrowserProgressAggregator::GetCurrentSession(this, &v7);
  if ( (int)result >= 0 )
  {
    LOBYTE(v4) = v7 == a2;
    *a3 = v4;
  }
  return result;
}
