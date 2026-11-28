/*
 * XREFs of ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x18028133C
 * Callers:
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x180283F2C (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180247BAC (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLowDiskSpaceUI::_ConnectToTaskScheduler(CLowDiskSpaceUI *this, struct ITaskService **a2)
{
  int v3; // ebx
  __int64 v4; // rax
  struct ITaskService *v5; // rax
  __int128 v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+40h] [rbp-29h]
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int128 v11; // [rsp+70h] [rbp+7h] BYREF
  __int64 v12; // [rsp+80h] [rbp+17h]
  __int128 v13; // [rsp+90h] [rbp+27h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+37h]
  void *v15; // [rsp+B0h] [rbp+47h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  v3 = SHExtCoCreateFromRegKey(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TaskScheduler",
         &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &v15);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)v15;
    v7 = xmmword_1806ADB30;
    v8 = 0LL;
    v9 = xmmword_1806ADB30;
    v10 = 0LL;
    v11 = xmmword_1806ADB30;
    v12 = 0LL;
    v13 = xmmword_1806ADB30;
    v14 = 0LL;
    v3 = (*(__int64 (__fastcall **)(void *, __int128 *, __int128 *, __int128 *, __int128 *))(v4 + 80))(
           v15,
           &v13,
           &v11,
           &v9,
           &v7);
    if ( v3 >= 0 )
    {
      v5 = (struct ITaskService *)v15;
      v15 = 0LL;
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v3;
}
