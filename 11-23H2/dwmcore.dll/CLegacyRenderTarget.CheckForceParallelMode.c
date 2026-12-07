/*
 * XREFs of ?CheckForceParallelMode@CLegacyRenderTarget@@AEAAXXZ
 * Callers:
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJPEA_N@Z
 *     ?ProcessUpdateRefreshRate@CLegacyRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 * Callees:
 *     ?GetGroup@CSyncLockGroup@@SAPEAV1@I@Z
 *     ?reserve_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVIMonitorTarget@@_K0@Z
 */

void __fastcall CLegacyRenderTarget::CheckForceParallelMode(CLegacyRenderTarget *this)
{
  char v1; // bl
  struct CSyncLockGroup *Group; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 2321) )
  {
    if ( CCommonRegistryData::m_parallelModePolicy == 1 )
    {
      v1 = *((_BYTE *)this + 11497);
      if ( !v1 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      if ( CCommonRegistryData::m_parallelModePolicy != 2 )
      {
        goto LABEL_4;
      }
      v1 = 1;
    }
    Group = CSyncLockGroup::GetGroup(-1);
    *((_QWORD *)this + 2321) = Group;
    *(_QWORD *)detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,2,1,detail::liberal_expansion_policy>>::reserve_region(
                 (__int64 *)Group + 2,
                 (__int64)(*((_QWORD *)Group + 3) - *((_QWORD *)Group + 2)) >> 3) = ((unsigned __int64)this + 144) & -(__int64)(this != 0LL);
  }
LABEL_4:
  *((_BYTE *)this + 18560) = v1;
}
