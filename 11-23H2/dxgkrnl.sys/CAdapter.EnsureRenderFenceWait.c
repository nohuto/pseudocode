/*
 * XREFs of ?EnsureRenderFenceWait@CAdapter@@AEAAJAEA_K@Z
 * Callers:
 *     ?SignalTokenSync@CAdapter@@UEAAJPEAX_K_N@Z
 * Callees:
 *     DxgkKernelModeWaitForSynchronizationObjectFromGpu
 *     memset
 */

__int64 __fastcall CAdapter::EnsureRenderFenceWait(CAdapter *this, unsigned __int64 *a2)
{
  UINT64 v2; // rsi
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU v8; // [rsp+20h] [rbp-58h] BYREF

  v2 = *a2;
  result = 0LL;
  if ( *((_QWORD *)this + 10) != *a2 )
  {
    memset(&v8, 0, sizeof(v8));
    v8.hContext = *((_DWORD *)this + 18);
    v8.ObjectHandleArray = (const D3DKMT_HANDLE *)((char *)this + 56);
    v8.ObjectCount = 1;
    v8.FenceValue = v2;
    result = DxgkKernelModeWaitForSynchronizationObjectFromGpu(&v8, v6, v7);
    if ( (int)result >= 0 )
    {
      *((_QWORD *)this + 10) = *a2;
    }
  }
  return result;
}
