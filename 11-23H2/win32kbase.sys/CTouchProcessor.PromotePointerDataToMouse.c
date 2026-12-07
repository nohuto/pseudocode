/*
 * XREFs of ?PromotePointerDataToMouse@CTouchProcessor@@QEAAH_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ApiSetEditionPromotePointer
 */

__int64 __fastcall CTouchProcessor::PromotePointerDataToMouse(PERESOURCE *this, void *a2, unsigned int a3)
{
  struct CInpLockGuard *v3; // r14
  CTouchProcessor *v6; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  unsigned int v8; // ebx
  int v9; // ecx
  int v10; // ecx
  unsigned __int16 v11; // di
  unsigned int v12; // ebx
  _BYTE v14[40]; // [rsp+20h] [rbp-68h] BYREF
  CInpLockGuard *v15; // [rsp+48h] [rbp-40h]
  _BYTE v16[48]; // [rsp+50h] [rbp-38h] BYREF

  v3 = (struct CInpLockGuard *)(this + 4);
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v16, this + 4, a2);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v6, (__int64)a2);
  v8 = 0;
  if ( NonConstMsgData )
  {
    if ( a3 == 0x10000000 )
    {
      v9 = *((_DWORD *)NonConstMsgData + 9);
      if ( (v9 & 1) != 0 )
      {
        a3 = 0;
      }
      else if ( (v9 & 2) == 0 && (v9 & 4) == 0 )
      {
        goto LABEL_13;
      }
    }
    v10 = *((_DWORD *)NonConstMsgData + 9);
    if ( (v10 & 0x10) != 0 )
    {
      if ( (v10 & 1) != 0 )
      {
        if ( !a3 )
        {
          goto LABEL_12;
        }
      }
      else if ( a3 )
      {
LABEL_12:
        v11 = *((_WORD *)NonConstMsgData + 8);
        v12 = *((_DWORD *)NonConstMsgData + 7);
        CInpUnlockGuardExclusive::CInpUnlockGuardExclusive((CInpUnlockGuardExclusive *)v14, v3, a2);
        v8 = ApiSetEditionPromotePointer(v11, v12, a3);
        CInpLockGuard::LockExclusive((PERESOURCE *)v15);
        CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v14);
      }
    }
  }
LABEL_13:
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v16);
  return v8;
}
