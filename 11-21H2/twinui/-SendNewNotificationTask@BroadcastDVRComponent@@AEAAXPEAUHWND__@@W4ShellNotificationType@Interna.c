/*
 * XREFs of ?SendNewNotificationTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@W4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x18017E1A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bbdef009ac6d12572d5652df4e291152___::Run @ 0x18017DF30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bbdef009ac6d12572d5652df4e291152___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180097120 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017C208 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x18017E364 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::SendNewNotificationTask(__int64 a1, __int64 a2, unsigned int a3)
{
  BroadcastDVRComponent *v6; // rcx
  struct BroadcastDVRActiveAppInfo *v7; // rbx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  char v10; // [rsp+20h] [rbp-38h]
  struct BroadcastDVRActiveAppInfo *v11; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v12; // [rsp+38h] [rbp-20h]
  bool v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = *(_QWORD *)(a1 + 304);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v11, (__int64 *)(a1 + 312));
  v7 = v11;
  if ( v11 && *((_BYTE *)v11 + 16) && (*(_QWORD *)v11 == a2 || *((_QWORD *)v11 + 1) == a2) )
  {
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v11);
    v13 = (*((_DWORD *)v7 + 14) & 2) != 0;
    v10 = 0;
    BroadcastDVRComponent::SendShellNotificationToDVR2(a1, a3, v7, AppNotificationFlagsFromAppInfo, v10, &v13);
    if ( v13 )
      *((_DWORD *)v7 + 14) |= 2u;
  }
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
}
