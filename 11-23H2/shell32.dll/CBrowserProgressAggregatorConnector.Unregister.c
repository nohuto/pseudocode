/*
 * XREFs of ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Unregister(
        CBrowserProgressAggregatorConnector *this,
        struct _GUID *a2,
        int a3)
{
  int IsCurrentSession; // ebx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 10),
                       *((_DWORD *)this + 19),
                       &v8);
  if ( IsCurrentSession >= 0 && v8 )
  {
    CBrowserProgressAggregator::Unregister(*((CBrowserProgressAggregator **)this + 10), a2, a3);
  }
  return (unsigned int)IsCurrentSession;
}
