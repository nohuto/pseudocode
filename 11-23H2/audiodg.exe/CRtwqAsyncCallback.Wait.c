/*
 * XREFs of ?Wait@CRtwqAsyncCallback@@QEAAJK@Z
 * Callers:
 *     ?RegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 *     ?UnRegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WaitForSignal@?$slim_event_t@$0A@@wil@@AEAA_NK@Z
 */

__int64 __fastcall CRtwqAsyncCallback::Wait(CRtwqAsyncCallback *this)
{
  char *v1; // rbx
  ULONGLONG v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ULONGLONG v5; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+40h] [rbp+18h] BYREF

  v1 = (char *)this + 12;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v2 = 0LL;
  while ( !_InterlockedExchange((volatile __int32 *)v1, 0) )
  {
    if ( v2 >= 0x3E8 || !wil::slim_event_t<0>::WaitForSignal(v1, 1000 - v2) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        205LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
    QueryUnbiasedInterruptTime(&v5);
    v2 = (v5 - UnbiasedTime) / 0x2710;
  }
  return 0LL;
}
