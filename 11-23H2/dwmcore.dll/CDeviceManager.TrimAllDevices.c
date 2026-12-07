/*
 * XREFs of ?TrimAllDevices@CDeviceManager@@QEAAXXZ
 * Callers:
 *     ?CreateLegacySwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutput@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@I_NPEAPEAVILegacySwapChain@@@Z
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ?Trim@CD3DDevice@@QEAAXXZ
 */

void __fastcall CDeviceManager::TrimAllDevices(CDeviceManager *this)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  CD3DDevice *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = &CriticalSection;
  EnterCriticalSection(&CriticalSection);
  v1 = xmmword_1803EA140;
  for ( i = qword_1803EA138; i != v1; i += 16LL )
  {
    v3 = *(CD3DDevice **)i;
    if ( *(int *)(*(_QWORD *)i + 1088LL) >= 0 && *((_BYTE *)v3 + 1508) )
    {
      CD3DDevice::Trim(v3);
    }
  }
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v4);
}
