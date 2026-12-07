/*
 * XREFs of ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Register(
        CBrowserProgressAggregatorConnector *this,
        struct _GUID *a2,
        unsigned int *a3)
{
  int IsCurrentSession; // ebx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 10),
                       *((_DWORD *)this + 19),
                       &v8);
  if ( IsCurrentSession >= 0 && v8 )
  {
    CBrowserProgressAggregator::Register(*((CBrowserProgressAggregator **)this + 10), a2, a3);
  }
  return (unsigned int)IsCurrentSession;
}
