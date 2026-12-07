/*
 * XREFs of ?UnRegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 * Callers:
 *     ??1CLocalMmcssWorkQueue@@UEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateRtwqAsyncCallback@@YAJPEAPEAVCRtwqAsyncCallback@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Wait@CRtwqAsyncCallback@@QEAAJK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalMmcssWorkQueue::UnRegisterWorkQueueWithMmcss(CLocalMmcssWorkQueue *this)
{
  int RtwqAsyncCallback; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IRtwqAsyncCallback *doneCallback; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 24) )
  {
    return 0LL;
  }
  doneCallback = 0LL;
  RtwqAsyncCallback = CreateRtwqAsyncCallback((struct CRtwqAsyncCallback **)&doneCallback);
  v4 = RtwqAsyncCallback;
  if ( RtwqAsyncCallback >= 0 )
  {
    RtwqAsyncCallback = RtwqBeginUnregisterWorkQueueWithMMCSS(*((_DWORD *)this + 4), doneCallback, 0LL);
    v4 = RtwqAsyncCallback;
    if ( RtwqAsyncCallback >= 0 )
    {
      RtwqAsyncCallback = CRtwqAsyncCallback::Wait((CRtwqAsyncCallback *)doneCallback);
      v4 = RtwqAsyncCallback;
      if ( RtwqAsyncCallback >= 0 )
      {
        v4 = 0;
        goto LABEL_11;
      }
      v5 = 252LL;
    }
    else
    {
      v5 = 251LL;
    }
  }
  else
  {
    v5 = 249LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
    (const char *)(unsigned int)RtwqAsyncCallback);
LABEL_11:
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&doneCallback);
  return v4;
}
