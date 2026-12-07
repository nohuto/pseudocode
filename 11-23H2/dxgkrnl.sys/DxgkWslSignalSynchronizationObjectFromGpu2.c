/*
 * XREFs of DxgkWslSignalSynchronizationObjectFromGpu2
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkSignalSynchronizationObjectFromGpu2Impl@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2@@PEAX@Z
 */

__int64 __fastcall DxgkWslSignalSynchronizationObjectFromGpu2(
        const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2 *a1,
        unsigned __int64 *a2,
        __int64 a3)
{
  return DxgkSignalSynchronizationObjectFromGpu2Impl(a1, a2, a3);
}
