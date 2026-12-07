/*
 * XREFs of ?Reset@DXGDEVICE@@QEAAXE@Z
 * Callers:
 *     ?Reset@ADAPTER_RENDER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?StopDisplayDevices@ADAPTER_RENDER@@QEAAXW4DXGADAPTER_DEVICELISTTYPE@@PEAVDXGADAPTER@@E@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Reset@DXGOVERLAY@@QEAAXXZ
 *     ?SendWnfNotification@DXGPROCESS@@QEAAJPEBU_WNF_STATE_NAME@@PEAXK@Z
 *     ?VmBusSendMarkDeviceAsError@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEBU_D3DKMT_MARKDEVICEASERROR@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::Reset(DXGDEVICE *this, char a2)
{
  DXGOVERLAY *i; // rdi
  bool v5; // zf
  __int64 v6; // rdx
  struct _WNF_STATE_NAME *v7; // rdx
  __int64 v8; // rdx
  DXG_GUEST_VIRTUALGPU_VMBUS *v9; // rcx
  struct DXGPROCESS *v10; // rdx
  DXGPROCESS *v11; // rcx
  _BYTE v12[40]; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+80h] [rbp+8h] BYREF
  _D3DKMT_MARKDEVICEASERROR v14; // [rsp+90h] [rbp+18h] BYREF

  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 1600LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
      1600LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)(*((_QWORD *)this + 2) + 856LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  for ( i = (DXGOVERLAY *)*((_QWORD *)this + 64); i != (DXGDEVICE *)((char *)this + 512) && i; i = *(DXGOVERLAY **)i )
  {
    DXGOVERLAY::Reset(i);
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v12);
  v5 = (*((_BYTE *)this + 1901) & 1) == 0;
  v6 = *((_QWORD *)this + 2);
  *((_DWORD *)this + 152) = 2;
  if ( v5 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v6 + 736) + 8LL) + 576LL))(*((_QWORD *)this + 100)) )
    {
      *((_DWORD *)this + 152) = 3;
    }
    else
    {
      v8 = 22LL;
      if ( !a2 )
      {
        v8 = 26LL;
      }
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 736LL) + 8LL) + 208LL))(
        *((_QWORD *)this + 100),
        v8);
    }
  }
  else
  {
    v9 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(v6 + 16) + 4472LL);
    v10 = (struct DXGPROCESS *)*((_QWORD *)this + 5);
    v14.hDevice = *((_DWORD *)this + 117);
    v14.Reason = 0x80000000;
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMarkDeviceAsError(v9, v10, this, &v14);
  }
  v11 = (DXGPROCESS *)*((_QWORD *)this + 5);
  v13 = 1;
  if ( (int)DXGPROCESS::SendWnfNotification(v11, v7, &v13) < 0 )
  {
    WdLogSingleEntry1(2LL, 1671LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGPROCESS::SendWnfNotification failed during DXGDEVICE::Reset.",
      1671LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v12[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v12);
  }
}
