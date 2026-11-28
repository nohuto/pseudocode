/*
 * XREFs of ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18003A470
 * Callers:
 *     <none>
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x18003A54C (-RevokeFromGIT@@YAXK@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180078F8C (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800796C4 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x180079A84 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800B4E40 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800B4E74 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 */

__int64 __fastcall CBrowserProgressAggregator::EndSession(CBrowserProgressAggregator *this, unsigned int a2)
{
  int IsCurrentSession; // ebp
  BOOL v5; // ebx
  CBrowserProgressAggregatorConnector **ItemPtr; // rax
  struct _DSA *v7; // rcx
  CBrowserProgressAggregatorConnector **v9; // rax
  int v10; // [rsp+48h] [rbp+10h] BYREF

  IsCurrentSession = -2147467259;
  if ( a2 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(this, a2, &v10);
    if ( IsCurrentSession >= 0 )
    {
      v5 = v10 == 0;
      ItemPtr = (CBrowserProgressAggregatorConnector **)DSA_GetItemPtr(*((HDSA *)this + 20), v5);
      CBrowserProgressAggregatorConnector::Release(*ItemPtr);
      RevokeFromGIT(a2);
      DSA_DeleteItem(*((HDSA *)this + 20), v5);
      if ( v10 )
      {
        CBrowserProgressAggregator::_ResetProgressOnSessionChange(this);
        CBrowserProgressAggregator::_ResetInform(this);
        v7 = (struct _DSA *)*((_QWORD *)this + 20);
        if ( v7 )
        {
          if ( *(int *)v7 > 0 )
          {
            v9 = (CBrowserProgressAggregatorConnector **)DSA_GetItemPtr(v7, 0);
            CBrowserProgressAggregatorConnector::Activate(*v9);
          }
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  }
  return (unsigned int)IsCurrentSession;
}
