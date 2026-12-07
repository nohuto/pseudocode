/*
 * XREFs of ?Update@MonitoredFenceHelper@@QEAAJPEAVDXGDEVICE@@_K1@Z
 * Callers:
 *     ?UpdateTrackedWorkload@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEBU_D3DKMT_UPDATETRACKEDWORKLOAD@@_K@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?CreateSynchObject@MonitoredFenceHelper@@AEAAJPEAVDXGDEVICE@@_K@Z
 *     ?DestroySynchObject@MonitoredFenceHelper@@AEAAXXZ
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall MonitoredFenceHelper::Update(
        MonitoredFenceHelper *this,
        struct ADAPTER_RENDER **a2,
        UINT64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // rbx
  DXGFASTMUTEX *v9; // rbp
  int v10; // ebx
  char *v11; // rdi
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v13 = a4;
  if ( a3 != *(_QWORD *)this )
  {
    MonitoredFenceHelper::DestroySynchObject(this);
    result = MonitoredFenceHelper::CreateSynchObject(this, (struct DXGDEVICE *)a2, a3);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_QWORD *)this = a3;
  }
  v8 = *(_QWORD *)(*((_QWORD *)this + 4) + 32LL);
  v9 = (DXGFASTMUTEX *)(v8 + 32);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v8 + 32));
  VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject((DXGSYNCOBJECT *)v8, a2[2]);
  if ( VidSchSyncObject )
  {
    v11 = (char *)this + 8;
    ObfReferenceObject(v11);
    v10 = (*(__int64 (__fastcall **)(__int64, struct _VIDSCH_SYNC_OBJECT **, __int64 *, char *, char, char, struct ADAPTER_RENDER *, _QWORD))(*(_QWORD *)(*((_QWORD *)a2[2] + 92) + 8LL) + 664LL))(
            1LL,
            &VidSchSyncObject,
            &v13,
            v11,
            1,
            1,
            a2[100],
            0LL);
    if ( v10 < 0 )
    {
      ObfDereferenceObject(v11);
    }
  }
  else
  {
    v10 = -1073741811;
    WdLogSingleEntry1(3LL, 2097LL);
  }
  DXGFASTMUTEX::Release(v9);
  return (unsigned int)v10;
}
