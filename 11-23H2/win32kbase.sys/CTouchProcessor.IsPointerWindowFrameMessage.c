/*
 * XREFs of ?IsPointerWindowFrameMessage@CTouchProcessor@@QEAAH_KPEAUHWND__@@I_JH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerEventTarget@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@PEAPEAUHWND__@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     IsPointerInputMessageWithState
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::IsPointerWindowFrameMessage(
        struct _KTHREAD **this,
        void *a2,
        HWND a3,
        int a4,
        unsigned __int64 a5,
        int a6)
{
  unsigned int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  CTouchProcessor *v14; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  CTouchProcessor *v16; // rcx
  volatile signed __int32 *v17; // rdi
  struct CPointerMsgData *v18; // rbp
  struct _KTHREAD **v19; // rcx
  CPointerInfoNode *v20; // r14
  __int64 v21; // rdx
  int PointerEventTarget; // eax
  HWND v24; // [rsp+20h] [rbp-68h] BYREF
  PERESOURCE *v25[7]; // [rsp+28h] [rbp-60h] BYREF

  v9 = 0;
  v24 = 0LL;
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v25,
    (struct CInpLockGuard *)(this + 4),
    a2);
  if ( (unsigned int)IsPointerInputMessageWithState(a4, v11, v12, v13) && (!a6 || (unsigned int)(a4 - 585) > 1) )
  {
    NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v14, (__int64)a2);
    if ( NonConstMsgData )
    {
      v17 = CTouchProcessor::ReferenceFrame(this, *((_DWORD *)NonConstMsgData + 7));
      if ( v17 )
      {
        v18 = CTouchProcessor::GetNonConstMsgData(v16, a5);
        if ( !v18 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13657);
        }
        if ( *((_DWORD *)v18 + 7) == *((_DWORD *)v17 + 10) )
        {
          if ( *((_DWORD *)v18 + 8) >= *((_DWORD *)v17 + 12) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13664);
          }
          v20 = (CPointerInfoNode *)(*((_QWORD *)v17 + 30) + 480LL * *((unsigned int *)v18 + 8));
          if ( !(unsigned int)CPointerInfoNode::IsValid(v20) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13666);
          }
          v19 = this;
          if ( (*(_DWORD *)v20 & 0x100) != 0 )
          {
            PointerEventTarget = CTouchProcessor::GetPointerEventTarget(this, v20, &v24);
            v21 = (__int64)v17;
            v19 = this;
            if ( PointerEventTarget )
            {
              CTouchProcessor::UnreferenceFrame(this, (__int64)v17);
              LOBYTE(v9) = v24 == a3;
              goto LABEL_19;
            }
            goto LABEL_16;
          }
        }
        else
        {
          v19 = this;
        }
        v21 = (__int64)v17;
LABEL_16:
        CTouchProcessor::UnreferenceFrame(v19, v21);
      }
    }
  }
LABEL_19:
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v25);
  return v9;
}
