/*
 * XREFs of ?_QueuedWorkItemCallback@CWorkItemQueue@@AEAAJXZ @ 0x180699350
 * Callers:
 *     ?s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z @ 0x180699760 (-s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWorkItemQueue::_QueuedWorkItemCallback(CWorkItemQueue *this)
{
  HRESULT v2; // r14d
  __int64 v3; // rsi
  __int64 v4; // rbx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v2 = CoInitializeEx(0LL, 6u);
  if ( v2 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v3 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    if ( v3 )
    {
      do
      {
        v4 = *(_QWORD *)(v3 + 48);
        (*((void (__fastcall **)(__int64))this + 3))(v3);
        v3 = v4;
      }
      while ( v4 );
    }
    CoUninitialize();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  return (unsigned int)v2;
}
