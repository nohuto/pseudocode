/*
 * XREFs of ?GetWarpDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 * Callers:
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@UShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?CreateRenderTargetBitmap@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetWarpAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDeviceManager::GetWarpDevice(CDeviceManager *this, struct CD3DDevice **a2)
{
  unsigned __int32 v2; // ebx
  _BYTE *v4; // rcx
  __int64 i; // rax
  struct _LUID *WarpAdapterLuid; // rax
  signed __int32 Device; // eax
  __int64 v8; // rcx
  signed __int32 v9; // edi
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+8h] BYREF
  struct _LUID v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v11 = &CriticalSection;
  EnterCriticalSection(&CriticalSection);
  for ( i = qword_1803EA138; i != (_QWORD)xmmword_1803EA140; i += 16LL )
  {
    v4 = *(_BYTE **)i;
    if ( *(int *)(*(_QWORD *)i + 1088LL) >= 0 && v4[1509] )
    {
      *a2 = (struct CD3DDevice *)v4;
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v4 + 8));
      goto LABEL_9;
    }
  }
  WarpAdapterLuid = (struct _LUID *)CDisplayManager::GetWarpAdapterLuid((_RTL_CRITICAL_SECTION *)v4, &v12);
  Device = CDeviceManager::GetDevice((CDeviceManager *)&g_DeviceManager, *WarpAdapterLuid, a2);
  v9 = Device;
  if ( Device < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v8, &dword_180386F20, 2u, Device, 0x10Fu, 0LL);
  }
  v2 = v9;
LABEL_9:
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v11);
  return v2;
}
