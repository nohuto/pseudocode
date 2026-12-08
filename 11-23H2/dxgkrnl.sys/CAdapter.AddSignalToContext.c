/*
 * XREFs of ?AddSignalToContext@CAdapter@@UEAAJII_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DxgkSignalSynchronizationObjectInternal
 *     memset
 */

__int64 __fastcall CAdapter::AddSignalToContext(CAdapter *this, unsigned int a2, int a3, __int64 a4)
{
  struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECT2 v8; // [rsp+20h] [rbp-1E8h] BYREF

  memset(&v8, 0, sizeof(v8));
  v8.hContext = a2;
  v8.ObjectCount = 1;
  v8.ObjectHandleArray[0] = a3;
  v8.Fence.FenceValue = a4;
  return DxgkSignalSynchronizationObjectInternal(&v8, 0, 0LL, 0);
}
