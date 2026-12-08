/*
 * XREFs of ?HandleMTNodeTargetWindow@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SetPointerImplicitCapture@CTouchProcessor@@AEAAH_KAEBVCInputDest@@HH@Z
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     __security_check_cookie
 *     ApiSetEditionIsCompositeAppOrSelfDisabled
 *     ApiSetEditionPointerActivate
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::HandleMTNodeTargetWindow(struct _KTHREAD **this, struct CPointerInfoNode *a2)
{
  int v4; // ecx
  bool v5; // zf
  __int64 v6; // r8
  __int128 v7; // xmm1
  __int64 v8; // rdx
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  _BYTE v14[40]; // [rsp+38h] [rbp-C8h] BYREF
  CInpLockGuard *v15; // [rsp+60h] [rbp-A0h]
  _BYTE v16[64]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v17[8]; // [rsp+B0h] [rbp-50h] BYREF

  if ( this[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11630);
  }
  if ( (*((_DWORD *)gptiCurrent + 320) & 0x2000) == 0 && (*((_DWORD *)gptiCurrent + 321) & 0x40) == 0 )
  {
    v4 = *((_DWORD *)a2 + 1);
    if ( (v4 & 0x200) != 0
      && (*(_DWORD *)a2 & 0x400) != 0
      && (v4 & 0x80u) != 0
      && *((_DWORD *)a2 + 111)
      && CInputDest::IsEqualByWindowHandle((__int64)a2 + 352, *((_QWORD *)a2 + 24), 1) )
    {
      if ( *((_DWORD *)a2 + 111) == 1 )
      {
        v5 = (*(_BYTE *)(*((_QWORD *)a2 + 54) + 39LL) & 8) == 0;
      }
      else
      {
        if ( *((_DWORD *)a2 + 111) != 2 )
        {
LABEL_17:
          if ( (unsigned int)CPointerInfoNode::ShouldForegroundActivate(a2) )
          {
            CThreadLockInputDest::CThreadLockInputDest(
              (CThreadLockInputDest *)v16,
              (struct CPointerInfoNode *)((char *)a2 + 352));
            CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
              (CInpUnlockGuardExclusive *)v14,
              (struct CInpLockGuard *)(this + 4),
              *((void **)a2 + 2));
            v6 = *((_QWORD *)a2 + 2);
            v7 = *((_OWORD *)a2 + 23);
            v8 = *((unsigned __int16 *)a2 + 72);
            v17[0] = *((_OWORD *)a2 + 22);
            v9 = *((_OWORD *)a2 + 24);
            v17[1] = v7;
            v10 = *((_OWORD *)a2 + 25);
            v17[2] = v9;
            v11 = *((_OWORD *)a2 + 26);
            v17[3] = v10;
            v12 = *((_OWORD *)a2 + 27);
            v17[4] = v11;
            v13 = *((_OWORD *)a2 + 28);
            v17[5] = v12;
            v17[6] = v13;
            ApiSetEditionPointerActivate(v17, v8, v6, (__int64)a2 + 160);
            CInpLockGuard::LockExclusive((PERESOURCE *)v15);
            CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v14);
            CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v16);
          }
          return;
        }
        v5 = (unsigned int)ApiSetEditionIsCompositeAppOrSelfDisabled(*((_QWORD *)a2 + 54)) == 0;
      }
      if ( !v5 )
      {
        v5 = (*((_DWORD *)a2 + 45) & 0x10000) == 0;
        *((_DWORD *)a2 + 36) = -2;
        if ( !v5 )
        {
          CInputDest::CInputDest((CInputDest *)v17, (__int64 **)a2 + 44);
          CTouchProcessor::SetPointerImplicitCapture(this, *((_QWORD *)a2 + 2), (const struct CInputDest *)v17, -2, 0);
          CInputDest::SetEmpty((CInputDest *)v17);
        }
        return;
      }
      goto LABEL_17;
    }
  }
}
