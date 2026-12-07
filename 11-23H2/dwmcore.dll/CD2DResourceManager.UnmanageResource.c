/*
 * XREFs of ?UnmanageResource@CD2DResourceManager@@IEAAXPEAVCD2DResource@@@Z
 * Callers:
 *     ??1CD2DResource@@MEAA@XZ
 *     ?DestroyDeviceResources@CD2DContext@@IEAAJXZ
 *     ?MarkHardwareProtectedResourcesInvalid@CD2DResourceManager@@QEAA_NXZ
 * Callees:
 *     ?RemoveHwProtectedResource@CD2DContext@@IEAAXXZ
 */

void __fastcall CD2DResourceManager::UnmanageResource(CD2DContext **this, struct CD2DResource *a2)
{
  if ( *((_BYTE *)a2 + 33) )
  {
    if ( *((_BYTE *)a2 + 34) )
    {
      CD2DContext::RemoveHwProtectedResource(this[3]);
    }
    --*((_DWORD *)this + 4);
  }
  *((_BYTE *)a2 + 32) = 0;
}
