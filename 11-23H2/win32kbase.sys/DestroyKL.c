/*
 * XREFs of DestroyKL
 * Callers:
 *     ?DestroyKLIfSupported@@YAXPEAUtagKL@@@Z
 *     _lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()
 * Callees:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAX@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     DestroyKF
 *     HMAssignmentUnlockWorker
 *     HMFreeObject
 */

__int64 __fastcall DestroyKL(_QWORD *a1)
{
  __int64 *v2; // rcx
  _DWORD *v3; // rax
  char *v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 i; // rdi
  _DWORD *v8; // rax
  char *v9; // rdx
  char v10; // [rsp+30h] [rbp+8h] BYREF

  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v10, a1);
  *(_QWORD *)(a1[3] + 16LL) = a1[2];
  *(_QWORD *)(a1[2] + 24LL) = a1[3];
  if ( HMAssignmentUnlockWorker(a1 + 6) )
  {
    v3 = (_DWORD *)HMAssignmentUnlockWorker(a1 + 7);
    if ( v3 )
    {
      DestroyKF(v3);
    }
  }
  if ( a1[12] )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 22); i = (unsigned int)(i + 1) )
    {
      v2 = (__int64 *)(a1[12] + 8 * i);
      if ( !*v2 )
      {
        break;
      }
      v8 = (_DWORD *)HMAssignmentUnlockWorker(v2);
      if ( v8 )
      {
        DestroyKF(v8);
      }
    }
    v9 = (char *)a1[12];
    if ( v9 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v9);
    }
  }
  v4 = (char *)a1[10];
  if ( v4 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v4);
  }
  if ( a1 == *(_QWORD **)(SGDGetUserSessionState(v2) + 13896) )
  {
    *(_QWORD *)(SGDGetUserSessionState(v5) + 13896) = 0LL;
  }
  result = HMFreeObject((unsigned int *)a1);
  if ( v10 )
  {
    gphePrimaryDestroyTarget = 0LL;
  }
  return result;
}
