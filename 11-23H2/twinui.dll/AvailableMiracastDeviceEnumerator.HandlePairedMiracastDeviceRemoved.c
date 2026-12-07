/*
 * XREFs of ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z
 * Callees:
 *     ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@DeviceDisplayItem@@QEAAKXZ
 *     ?RemoveAt@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_Sd
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceRemoved(
        AvailableMiracastDeviceEnumerator *this,
        const unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int EnumeratedMiracastDeviceUnderLock; // eax
  unsigned __int64 v6; // rbx
  int v7; // [rsp+20h] [rbp-38h]
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int16 v9; // [rsp+40h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+8h] BYREF

  v9 = 0;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  v8 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v10 = v2;
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(this, a2);
  v6 = EnumeratedMiracastDeviceUnderLock;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v7 = EnumeratedMiracastDeviceUnderLock;
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Au, &WPP_b4ae2407b68c30b423e169615208129f_Traceguids, a2, v7);
  }
  if ( (_DWORD)v6 != -1 )
  {
    AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::operator=(
      (__int64)&v8,
      (__int64 *)(*((_QWORD *)this + 17) + 24 * v6),
      3 * v6);
    CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAt(
      (_QWORD *)this + 17,
      v6);
    if ( HIBYTE(v9) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13), v8 + 16);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( *((_QWORD *)&v8 + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v8 + 1) + 24LL))(*((_QWORD *)&v8 + 1));
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8 + 1);
  if ( (_QWORD)v8 )
  {
    DeviceDisplayItem::Release((DeviceDisplayItem *)v8);
  }
}
