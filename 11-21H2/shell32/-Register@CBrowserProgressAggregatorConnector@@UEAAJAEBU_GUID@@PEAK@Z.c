/*
 * XREFs of ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180079A20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180079AD0 (-GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z @ 0x180079B54 (-Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Register(
        CBrowserProgressAggregatorConnector *this,
        const struct _GUID *a2,
        unsigned int *a3)
{
  int v3; // esi
  int CurrentSession; // ebx
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 19);
  CurrentSession = CBrowserProgressAggregator::GetCurrentSession(*((CBrowserProgressAggregator **)this + 10), &v9);
  if ( CurrentSession >= 0 && v9 == v3 )
    CBrowserProgressAggregator::Register(*((CBrowserProgressAggregator **)this + 10), a2, a3);
  return (unsigned int)CurrentSession;
}
