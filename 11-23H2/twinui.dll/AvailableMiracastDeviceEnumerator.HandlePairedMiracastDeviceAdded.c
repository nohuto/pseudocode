/*
 * XREFs of ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z
 * Callees:
 *     ??$_Add@$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ$$QEAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@PEA_K@Z
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEAPEAVAvailableMiracastDeviceEnumerator@@@Z
 *     ??0EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAA@PEAUDeviceDisplayItem@@PEAUIMiracastDeviceChallenge@@_N@Z
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@DeviceDisplayItem@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_S
 *     WPP_SF_SP
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceAdded(
        AvailableMiracastDeviceEnumerator *this,
        wchar_t *a2)
{
  struct IMiracastDeviceChallenge *v4; // r8
  char v5; // r9
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *v6; // rax
  int v7; // r12d
  __int64 v8; // rdx
  __int64 v9; // r8
  DeviceDisplayItem *v10; // rcx
  DeviceDisplayItem *v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+38h] [rbp-18h] BYREF
  char v13; // [rsp+90h] [rbp+40h]
  struct IMiracastDeviceChallenge *v14; // [rsp+98h] [rbp+48h] BYREF
  AvailableMiracastDeviceEnumerator *v15; // [rsp+A0h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+A8h] [rbp+58h] BYREF

  v15 = this;
  v14 = 0LL;
  v13 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator *>(
              &v14,
              (char *)a2 + 16,
              (__int64 *)&v15) >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    v16 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
    if ( (*(int (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)v14 + 32LL))(v14) < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x15u,
          (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
          a2 + 8);
      }
      v5 = *((_BYTE *)this + 120) == 0;
      v4 = 0LL;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x14u,
          (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
          a2 + 8);
      }
      v4 = v14;
      v5 = *((_BYTE *)this + 120) == 0;
      v13 = 1;
    }
    v6 = AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::EnumeratedMiracastDeviceInfo(
           (AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *)&v11,
           (struct DeviceDisplayItem *)a2,
           v4,
           v5);
    v7 = CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_Add<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo &&>(
           (_QWORD *)this + 17,
           (__int64)v6,
           &v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
    v10 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      DeviceDisplayItem::Release(v10);
    }
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x17u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_SP(*((_QWORD *)WPP_GLOBAL_Control + 12), v8, v9, a2 + 8, v15);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
    if ( v7 < 0 || !v13 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x18u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
      }
      (*(void (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)v14 + 24LL))(v14);
      if ( v7 >= 0 && !v13 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
        {
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x19u,
            (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
        }
        AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete((__int64)this, a2 + 8, 2);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
}
