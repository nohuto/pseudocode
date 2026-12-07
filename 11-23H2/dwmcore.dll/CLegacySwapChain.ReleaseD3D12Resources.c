/*
 * XREFs of ?ReleaseD3D12Resources@CLegacySwapChain@@IEAAXXZ
 * Callers:
 *     ?NotifyInvalidResource@CLegacySwapChain@@UEAAXPEBVIDeviceResource@@@Z
 *     ?PostPresent@CLegacySwapChain@@MEAAJ_N0@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 *     ?reset@?$com_ptr_t@VCComputeScribbleFramebuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CLegacySwapChain::ReleaseD3D12Resources(CLegacySwapChain *this)
{
  volatile signed __int32 *v2; // rcx
  __int64 v3; // rdi
  __int64 i; // rbx

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = 0LL;
  if ( v2 )
  {
    CMILRefCountBaseT<IUnknown>::InternalRelease(v2);
  }
  v3 = *((_QWORD *)this + 32);
  for ( i = *((_QWORD *)this + 31); i != v3; i += 8LL )
  {
    wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::reset((volatile signed __int32 **)(*(_QWORD *)i + 96LL));
  }
}
