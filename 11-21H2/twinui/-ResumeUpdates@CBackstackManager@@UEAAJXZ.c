/*
 * XREFs of ?ResumeUpdates@CBackstackManager@@UEAAJXZ @ 0x1801741B0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800165BC (-RemoveAll@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-$C.c)
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x180173C00 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 */

__int64 __fastcall CBackstackManager::ResumeUpdates(IUnknown **this)
{
  if ( (*((_DWORD *)this + 15))-- == 1 )
  {
    CBackstackManager::EnsureVisibleAppTimestamps(this);
    CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)(this + 12));
  }
  return 0LL;
}
