/*
 * XREFs of HMDestroyObject
 * Callers:
 *     ?DestroyHandleFirstPass@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?HMNullFnDestroy@@YAXPEAX@Z
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     DestroyBaseWindow
 * Callees:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAX@Z
 *     ?HMMarkObjectDestroyWorker@@YAHPEAX@Z
 *     HMFreeObject
 */

__int64 __fastcall HMDestroyObject(_DWORD *a1)
{
  unsigned int *v2; // rcx
  __int64 result; // rax
  char v4; // [rsp+38h] [rbp+10h] BYREF

  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v4, a1);
  if ( (unsigned int)HMMarkObjectDestroyWorker(a1) )
  {
    HMFreeObject(v2);
    result = 1LL;
  }
  else
  {
    result = 0LL;
  }
  if ( v4 )
  {
    gphePrimaryDestroyTarget = 0LL;
  }
  return result;
}
