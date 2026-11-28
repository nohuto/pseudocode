/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398c59650b4848a9090526bc8733f68c___::Run @ 0x180010780
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180097120 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18014A780 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017E464 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398c59650b4848a9090526bc8733f68c___::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  HWND DesktopWindow; // r8
  bool v5; // cl
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+48h] [rbp-10h]
  bool v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 280LL);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v9);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v6, *(_QWORD *)(a1 + 24) + 288LL);
  v2 = v6;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 447LL) )
  {
    DesktopWindow = GetDesktopWindow();
    v5 = 1;
  }
  else
  {
    if ( !v6 )
    {
      std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(&v6);
      return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    }
    DesktopWindow = *(HWND *)v6;
    v5 = (*(_DWORD *)(v6 + 56) & 2) != 0;
  }
  v8 = v5;
  if ( DesktopWindow )
  {
    BroadcastDVRComponent::SendShellNotificationToDVR(
      *(_QWORD *)(a1 + 24),
      13 - (unsigned int)(*(_DWORD *)(a1 + 16) != 0),
      DesktopWindow,
      0LL,
      0,
      &v8,
      0LL);
    if ( v8 && !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 447LL) )
      *(_DWORD *)(v2 + 56) |= 2u;
  }
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
}
