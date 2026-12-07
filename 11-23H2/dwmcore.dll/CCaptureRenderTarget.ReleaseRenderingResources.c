/*
 * XREFs of ?ReleaseRenderingResources@CCaptureRenderTarget@@IEAAXXZ
 * Callers:
 *     ??1CCaptureRenderTarget@@MEAA@XZ
 *     ?EnsureResources@CCaptureRenderTarget@@IEAAJPEAVCD3DDevice@@@Z
 *     ?NotifyInvalidResource@CCaptureRenderTarget@@UEAAXPEBVIDeviceResource@@@Z
 *     ?ProcessBindData@CVirtualMonitorCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VIRTUALMONITORCAPTURERENDERTARGET_BINDDATA@@@Z
 *     ?ProcessBoundsInMonitor@CVirtualMonitorCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VIRTUALMONITORCAPTURERENDERTARGET_BOUNDSINMONITOR@@@Z
 *     ?ProcessSetAdapterLUID@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETADAPTERLUID@@@Z
 *     ?ProcessSetBuffers@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETBUFFERS@@PEBXI@Z
 *     ?ReleaseFlipResources@CCaptureRenderTarget@@IEAAXXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@std@@@std@@YAXPEAUDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@QEAU12@AEAV?$allocator@UDXGIResourceRenderTargetBitmapPair@CCaptureRenderTarget@@@0@@Z
 *     ?clear@?$vector@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDXGIResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?clear@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CCaptureRenderTarget::ReleaseRenderingResources(HANDLE **this)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  HANDLE *v4; // rdx
  __int64 v5; // rcx
  HANDLE *v6; // rcx
  CD3DDevice *v7; // rcx

  ((void (__fastcall *)(HANDLE **))(*this)[34])(this);
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::clear(this + 255);
  if ( this[246] )
  {
    v2 = 0;
    if ( this[250] - this[249] )
    {
      v3 = 0LL;
      do
      {
        (*((void (__fastcall **)(HANDLE *, HANDLE))*this[246] + 7))(this[246], this[252][v3]);
        v3 = ++v2;
      }
      while ( v2 < (unsigned __int64)(this[250] - this[249]) );
    }
  }
  std::vector<wil::com_ptr_t<IDXGIResource,wil::err_returncode_policy>>::clear((__int64 **)this + 249);
  v4 = this[239];
  if ( 0xAAAAAAAAAAAAAAABuLL * (this[240] - v4) )
  {
    v5 = (__int64)v4[1] + *(int *)(*((_QWORD *)v4[1] + 1) + 8LL) + 8;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 48LL))(v5, (char *)this + 1864);
    std::_Destroy_range<std::allocator<CCaptureRenderTarget::DXGIResourceRenderTargetBitmapPair>>(
      (__int64)this[239],
      (__int64)this[240]);
    this[240] = this[239];
  }
  *((_DWORD *)this + 484) = -1;
  v6 = this[243];
  this[243] = 0LL;
  if ( v6 )
  {
    (*((void (__fastcall **)(HANDLE *))*v6 + 2))(v6);
  }
  this[244] = 0LL;
  v7 = (CD3DDevice *)this[234];
  this[234] = 0LL;
  if ( v7 )
  {
    CD3DDevice::Release(v7);
  }
}
