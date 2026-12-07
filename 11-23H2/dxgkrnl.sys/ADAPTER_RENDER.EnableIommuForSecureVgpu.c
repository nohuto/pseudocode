/*
 * XREFs of ?EnableIommuForSecureVgpu@ADAPTER_RENDER@@AEAAJPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?CreateVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     DxgpEnableIommuFromReference
 */

__int64 __fastcall ADAPTER_RENDER::EnableIommuForSecureVgpu(ADAPTER_RENDER *this, struct SYSMM_ADAPTER *a2)
{
  unsigned int v4; // ebx
  unsigned __int64 *v5; // rcx
  PULONG_PTR PushLock; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)&PushLock,
    (ADAPTER_RENDER *)((char *)this + 1840));
  v4 = DxgpEnableIommuFromReference((__int64)a2, 4u, (__int64 *)this + 228);
  if ( v8 )
  {
    v5 = PushLock;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v5, 0);
    KeLeaveCriticalRegion();
  }
  return v4;
}
