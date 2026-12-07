/*
 * XREFs of ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEndpointManager::OnDeviceRemoved(CEndpointManager *this, const unsigned __int16 *a2)
{
  int DeviceMonitor; // edi
  struct CEndpointMonitor *v5; // rbx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  struct CEndpointMonitor *v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  DeviceMonitor = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64 *))(**((_QWORD **)this + 1) + 40LL))(
                    *((_QWORD *)this + 1),
                    a2,
                    &v8);
  if ( DeviceMonitor >= 0 )
  {
    DeviceMonitor = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v7);
    if ( DeviceMonitor >= 0 && v7 == 1 )
    {
      DeviceMonitor = CEndpointManager::FindDeviceMonitor(this, a2, &v9);
      if ( DeviceMonitor >= 0 )
      {
        v5 = v9;
        (*(void (__fastcall **)(_QWORD, struct CEndpointMonitor *))(**((_QWORD **)v9 + 3) + 32LL))(
          *((_QWORD *)v9 + 3),
          v9);
        *((_BYTE *)v5 + 8) = 1;
      }
    }
  }
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v8);
  return (unsigned int)DeviceMonitor;
}
