/*
 * XREFs of DestroyKF
 * Callers:
 *     ?DestroyKFIfSupported@@YAXPEAUtagKBDFILE@@@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     DestroyKL
 * Callees:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAX@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?HMMarkObjectDestroyWorker@@YAHPEAX@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     HMFreeObject
 *     RemoveKeyboardLayoutFile
 */

__int64 __fastcall DestroyKF(_DWORD *a1)
{
  const struct tagDomLock *v2; // rcx
  __int64 result; // rax
  _QWORD *v4; // rcx
  char *v5; // rdx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v6, a1);
  LockRefactorStagingAssertOwned(v2);
  result = HMMarkObjectDestroyWorker(a1);
  if ( (_DWORD)result )
  {
    RemoveKeyboardLayoutFile(v4);
    v5 = (char *)*((_QWORD *)a1 + 3);
    if ( v5 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
    }
    result = HMFreeObject(a1);
  }
  if ( v6 )
  {
    gphePrimaryDestroyTarget = 0LL;
  }
  return result;
}
