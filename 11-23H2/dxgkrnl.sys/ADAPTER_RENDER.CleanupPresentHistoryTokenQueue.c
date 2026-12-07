/*
 * XREFs of ?CleanupPresentHistoryTokenQueue@ADAPTER_RENDER@@QEAAXXZ
 * Callers:
 *     ?CleanupPresentHistoryTokenQueueAdapter@DXGPRESENTHISTORYTOKENQUEUE@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??_GDXGPRESENTHISTORYTOKENQUEUE@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 */

void __fastcall ADAPTER_RENDER::CleanupPresentHistoryTokenQueue(struct _KTHREAD **this)
{
  __int64 v2; // rcx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v4; // rdi
  DXGPRESENTHISTORYTOKENQUEUE *v5; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+30h] [rbp-18h]

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v6, this + 122, 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v8 = 2;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(v2);
  if ( CurrentProcessSessionId < *((_DWORD *)this + 252) )
  {
    v4 = CurrentProcessSessionId;
    v5 = (DXGPRESENTHISTORYTOKENQUEUE *)*((_QWORD *)this[127] + CurrentProcessSessionId);
    if ( v5 )
    {
      DXGPRESENTHISTORYTOKENQUEUE::`scalar deleting destructor'(v5);
      *((_QWORD *)this[127] + v4) = 0LL;
    }
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v6);
}
