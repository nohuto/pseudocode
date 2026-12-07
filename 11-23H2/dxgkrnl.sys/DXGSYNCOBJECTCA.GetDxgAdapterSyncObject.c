/*
 * XREFs of ?GetDxgAdapterSyncObject@DXGSYNCOBJECTCA@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 * Callers:
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 * Callees:
 *     ??_GDXGADAPTERSYNCOBJECTCA@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?FindAdapterObject@DXGSYNCOBJECTCA@@QEAAPEAVDXGADAPTERSYNCOBJECTCA@@PEAVADAPTER_RENDER@@@Z
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSYNCOBJECTCA::GetDxgAdapterSyncObject(
        DXGSYNCOBJECTCA *this,
        struct ADAPTER_RENDER *a2,
        struct DXGADAPTERSYNCOBJECT **a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGADAPTERSYNCOBJECT *AdapterObject; // rbx
  struct DXGADAPTERSYNCOBJECT *v10; // rax

  v6 = 0;
  AdapterObject = DXGSYNCOBJECTCA::FindAdapterObject(this, a2);
  if ( AdapterObject || !v7 )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(v8 + 204) & 4) == 0 )
  {
    WdLogSingleEntry1(1LL, 2221LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCrossAdapterSyncObject()", 2221LL, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = (struct DXGADAPTERSYNCOBJECT *)operator new[](0x48uLL, 0x4B677844u, POOL_FLAG_PAGED);
  AdapterObject = v10;
  if ( !v10 )
  {
    return 3221225495LL;
  }
  *((_QWORD *)v10 + 2) = a2;
  *(_OWORD *)v10 = 0LL;
  *((_QWORD *)v10 + 4) = 0LL;
  *((_WORD *)v10 + 12) = 0;
  *((_BYTE *)v10 + 26) = 0;
  *((_QWORD *)v10 + 8) = this;
  *((_OWORD *)v10 + 3) = 0LL;
  v6 = DXGADAPTERSYNCOBJECT::InitializeAdapterObject(v10, this, 0LL);
  if ( v6 >= 0 )
  {
LABEL_9:
    *a3 = AdapterObject;
  }
  else
  {
    DXGADAPTERSYNCOBJECTCA::`scalar deleting destructor'(AdapterObject);
  }
  return (unsigned int)v6;
}
