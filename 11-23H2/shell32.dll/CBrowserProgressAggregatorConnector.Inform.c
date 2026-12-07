/*
 * XREFs of ?Inform@CBrowserProgressAggregatorConnector@@UEAAJPEAUIInfoBarMessage@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAJPEAUIInfoBarMessage@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAHH@Z
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Inform(
        CBrowserProgressAggregatorConnector *this,
        struct IInfoBarMessage *a2)
{
  int IsCurrentSession; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 9),
                       *((_DWORD *)this + 17),
                       &v6);
  if ( IsCurrentSession >= 0 )
  {
    if ( *((_DWORD *)this + 16) && v6 )
    {
      CBrowserProgressAggregator::Inform(*((CBrowserProgressAggregator **)this + 9), a2);
    }
    else if ( *((_QWORD *)this + 10)
           || CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::Create((HDPA *)this + 10) )
    {
      IsCurrentSession = CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::AppendPtr(
                           (HDPA *)this + 10,
                           a2);
      if ( IsCurrentSession >= 0 )
      {
        (*(void (__fastcall **)(struct IInfoBarMessage *))(*(_QWORD *)a2 + 8LL))(a2);
      }
    }
    else
    {
      IsCurrentSession = -2147467259;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)IsCurrentSession;
}
