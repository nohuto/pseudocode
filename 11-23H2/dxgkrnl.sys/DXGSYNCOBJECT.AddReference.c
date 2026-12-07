/*
 * XREFs of ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 * Callers:
 *     ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@I@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 *     ?VmBusCreateNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSetRedirectedFlipFenceValue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSignalFence@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateProtectedSession
 *     DxgkShareObjectsInternal
 * Callees:
 *     Feature_1999418683__private_IsEnabledDeviceUsage
 */

__int64 __fastcall DXGSYNCOBJECT::AddReference(DXGSYNCOBJECT *this)
{
  signed __int32 v2; // eax

  if ( (unsigned int)Feature_1999418683__private_IsEnabledDeviceUsage() )
  {
    while ( 1 )
    {
      v2 = *((_DWORD *)this + 6);
      if ( v2 == -1 )
      {
        break;
      }
      if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)this + 6, v2 + 1, v2) )
      {
        return 0LL;
      }
    }
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    return 3221225495LL;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    return 0LL;
  }
}
