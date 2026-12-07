/*
 * XREFs of ?SignalTokenSync@CAdapter@@UEAAJPEAX_K_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureRenderFenceWait@CAdapter@@AEAAJAEA_K@Z
 *     DxgkSignalSynchronizationObjectFromGpuByReference
 */

__int64 __fastcall CAdapter::SignalTokenSync(CAdapter *this, int *a2, unsigned __int64 a3, char a4)
{
  __int64 result; // rax

  if ( !a4 )
  {
    return DxgkSignalSynchronizationObjectFromGpuByReference(a2, a3, *((_DWORD *)this + 18));
  }
  result = CAdapter::EnsureRenderFenceWait(this, (unsigned __int64 *)this + 11);
  if ( (int)result >= 0 )
  {
    return DxgkSignalSynchronizationObjectFromGpuByReference(a2, a3, *((_DWORD *)this + 18));
  }
  return result;
}
