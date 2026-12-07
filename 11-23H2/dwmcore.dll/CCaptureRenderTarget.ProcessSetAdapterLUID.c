/*
 * XREFs of ?ProcessSetAdapterLUID@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETADAPTERLUID@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     ?ReleaseRenderingResources@CCaptureRenderTarget@@IEAAXXZ
 */

__int64 __fastcall CCaptureRenderTarget::ProcessSetAdapterLUID(
        HANDLE **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_CAPTURERENDERTARGET_SETADAPTERLUID *a3)
{
  CD3DDevice *v5; // rcx

  if ( *((_DWORD *)this + 470) != *((_DWORD *)a3 + 2) || *((_DWORD *)this + 471) != *((_DWORD *)a3 + 3) )
  {
    CCaptureRenderTarget::ReleaseRenderingResources(this);
    this[235] = (HANDLE *)*((_QWORD *)a3 + 1);
    v5 = (CD3DDevice *)this[234];
    this[234] = 0LL;
    if ( v5 )
    {
      CD3DDevice::Release(v5);
    }
  }
  return 0LL;
}
