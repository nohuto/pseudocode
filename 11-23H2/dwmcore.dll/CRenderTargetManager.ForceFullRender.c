/*
 * XREFs of ?ForceFullRender@CRenderTargetManager@@QEAAXXZ
 * Callers:
 *     ?AdjustStereoEntityCount@CComposition@@QEAAX_N@Z
 *     ?Partition_ForceRender@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_FORCERENDER@@@Z
 *     ?Partition_SwitchRemotingMode@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SWITCHREMOTINGMODE@@@Z
 *     ?UpdateDebugCounter@CComposition@@QEAAX_N@Z
 *     ?WaitForWork@CPartitionVerticalBlankScheduler@@AEAAXXZ
 * Callees:
 *     ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CRenderTargetManager::ForceFullRender(CRenderTargetManager *this)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rdi

  *((_BYTE *)this + 576) = 1;
  v2 = (_QWORD *)*((_QWORD *)this + 2);
  for ( i = (_QWORD *)*((_QWORD *)this + 1); i != v2; ++i )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*i + 224LL))(*i);
  }
  CRenderTargetManager::EndTargetEnumeration(this);
}
