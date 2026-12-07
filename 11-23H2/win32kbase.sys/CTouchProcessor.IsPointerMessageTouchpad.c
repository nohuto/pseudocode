/*
 * XREFs of ?IsPointerMessageTouchpad@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsTouchpad@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ApiSetEditionFindThreadPointerData
 *     IsMiPActive
 */

__int64 __fastcall CTouchProcessor::IsPointerMessageTouchpad(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        void *a3,
        unsigned __int16 a4)
{
  unsigned int IsTouchpad; // ebx
  __int64 ThreadPointerData; // rax
  CTouchProcessor *v10; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v12; // rdi
  volatile signed __int32 *v13; // rsi
  _BYTE v15[56]; // [rsp+20h] [rbp-38h] BYREF

  IsTouchpad = 0;
  if ( (*((_DWORD *)a2 + 320) & 0x2000) == 0 && (*((_DWORD *)a2 + 321) & 0x40) == 0 )
  {
    if ( !a3 )
    {
      CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v15, this + 4, 0LL);
      ThreadPointerData = ApiSetEditionFindThreadPointerData((__int64)a2 + 1136, a4);
      if ( ThreadPointerData )
      {
        if ( *(_DWORD *)(ThreadPointerData + 20) == 5 )
        {
          IsTouchpad = (_DWORD)a3 + 1;
        }
      }
      goto LABEL_14;
    }
    if ( a3 == (void *)-1LL )
    {
      return 1;
    }
    if ( (unsigned int)IsMiPActive((__int64)a2, 0LL) && a4 )
    {
      return IsTouchpad;
    }
    CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v15, this + 4, a3);
    NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v10, (__int64)a3);
    v12 = NonConstMsgData;
    if ( NonConstMsgData )
    {
      v13 = CTouchProcessor::ReferenceFrame((struct _KTHREAD **)this, *((_DWORD *)NonConstMsgData + 7));
      if ( v13 )
      {
        IsTouchpad = CPointerInfoNode::IsTouchpad((CPointerInfoNode *)(*((_QWORD *)v13 + 30)
                                                                     + 480LL * *((unsigned int *)v12 + 8)));
        CTouchProcessor::UnreferenceFrame((struct _KTHREAD **)this, (__int64)v13);
LABEL_14:
        CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v15);
        return IsTouchpad;
      }
    }
    CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v15);
  }
  return 0LL;
}
