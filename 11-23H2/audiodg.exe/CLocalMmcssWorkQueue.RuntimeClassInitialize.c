/*
 * XREFs of ?RuntimeClassInitialize@CLocalMmcssWorkQueue@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCLocalMmcssWorkQueue@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCLocalMmcssWorkQueue@@@Z
 * Callees:
 *     ?RegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     wil::details::lambda_call__lambda_4fd0a241c5179e385a4d638496098fc0___::_lambda_call__lambda_4fd0a241c5179e385a4d638496098fc0___
 */

__int64 __fastcall CLocalMmcssWorkQueue::RuntimeClassInitialize(DWORD *this)
{
  HRESULT WorkQueue; // eax
  unsigned __int32 v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  int v7[2]; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  WorkQueue = RtwqAllocateWorkQueue(RTWQ_STANDARD_WORKQUEUE, this + 4);
  v3 = WorkQueue;
  if ( WorkQueue >= 0 )
  {
    *(_QWORD *)v7 = this;
    v8 = 1;
    v5 = CLocalMmcssWorkQueue::RegisterWorkQueueWithMmcss((CLocalMmcssWorkQueue *)this);
    v6 = v5;
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        218LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)(unsigned int)v5);
      wil::details::lambda_call__lambda_4fd0a241c5179e385a4d638496098fc0___::_lambda_call__lambda_4fd0a241c5179e385a4d638496098fc0___(v7);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      211LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)(unsigned int)WorkQueue);
    return v3;
  }
}
