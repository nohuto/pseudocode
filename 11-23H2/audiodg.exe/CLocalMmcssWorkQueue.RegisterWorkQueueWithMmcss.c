/*
 * XREFs of ?RegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CLocalMmcssWorkQueue@@QEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateRtwqAsyncCallback@@YAJPEAPEAVCRtwqAsyncCallback@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Wait@CRtwqAsyncCallback@@QEAAJK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalMmcssWorkQueue::RegisterWorkQueueWithMmcss(CLocalMmcssWorkQueue *this)
{
  int RtwqAsyncCallback; // eax
  unsigned int v3; // ebx
  IRtwqAsyncCallback *v4; // rbx
  int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IRtwqAsyncCallback *doneCallback; // [rsp+48h] [rbp+10h] BYREF

  doneCallback = 0LL;
  RtwqAsyncCallback = CreateRtwqAsyncCallback((struct CRtwqAsyncCallback **)&doneCallback);
  v3 = RtwqAsyncCallback;
  if ( RtwqAsyncCallback >= 0 )
  {
    v4 = doneCallback;
    v5 = RtwqBeginRegisterWorkQueueWithMMCSS(*((_DWORD *)this + 4), L"Audio", 0, 0, doneCallback, 0LL);
    if ( v5 >= 0 )
    {
      v5 = CRtwqAsyncCallback::Wait((CRtwqAsyncCallback *)v4);
      if ( v5 >= 0 )
      {
        *((_DWORD *)this + 5) = v4->GetParameters;
        *((_BYTE *)this + 24) = 1;
        v3 = 0;
        goto LABEL_9;
      }
      v6 = 238LL;
    }
    else
    {
      v6 = 237LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)(unsigned int)v5);
    v3 = v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      235LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)(unsigned int)RtwqAsyncCallback);
  }
LABEL_9:
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&doneCallback);
  return v3;
}
