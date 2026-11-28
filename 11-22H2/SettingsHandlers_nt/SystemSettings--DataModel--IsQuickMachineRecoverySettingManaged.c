/*
 * XREFs of SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged @ 0x1800F0FD0
 * Callers:
 *     ?EvaluateSettingState@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EFE54 (-EvaluateSettingState@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?HandleNotification@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z @ 0x1800F0C40 (-HandleNotification@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAXW4QuickM.c)
 *     ?HandleNotification@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z @ 0x1800F0DA0 (-HandleNotification@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAXW4QuickMac.c)
 *     ?HandleNotification@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAXW4QuickMachineRecoveryEvent@23@@Z @ 0x1800F0EC0 (-HandleNotification@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAXW4QuickMach.c)
 *     ?get_IsSetByGroupPolicy@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F2170 (-get_IsSetByGroupPolicy@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJPEAE.c)
 *     ?get_IsSetByGroupPolicy@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F2200 (-get_IsSetByGroupPolicy@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAJPEA.c)
 *     ?get_IsSetByGroupPolicy@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F2290 (-get_IsSetByGroupPolicy@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F2320 (-get_IsSetByGroupPolicy@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??7?$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEBA_NXZ @ 0x1800EFA40 (--7-$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEBA_NXZ.c)
 *     ?Release@CAutoFreeLibrary@RAII@@UEAAXXZ @ 0x1800F13F0 (-Release@CAutoFreeLibrary@RAII@@UEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(unsigned int a1, __int64 a2)
{
  signed int LastError; // eax
  unsigned int v5; // ebx
  HMODULE v6; // rax
  FARPROC ProcAddress; // rax
  signed int v8; // eax
  signed int v9; // eax
  int v11[2]; // [rsp+20h] [rbp-18h] BYREF
  HMODULE Library; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Library = LoadLibraryExW(L"reagent.dll", 0LL, 0);
  *(_QWORD *)v11 = &RAII::CAutoFreeLibrary::`vftable';
  if ( (unsigned __int8)RAII::CAutoCleanupBase<HINSTANCE__ *>::operator!((__int64 *)v11) )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v6 = (HMODULE)(*(__int64 (__fastcall **)(int *))(*(_QWORD *)v11 + 32LL))(v11);
    ProcAddress = GetProcAddress(v6, "WinReIsSettingManaged");
    if ( ProcAddress )
    {
      if ( ((unsigned int (__fastcall *)(_QWORD, __int64))ProcAddress)(a1, a2) )
      {
        v5 = 0;
      }
      else
      {
        v9 = GetLastError();
        v5 = v9;
        if ( v9 > 0 )
          v5 = (unsigned __int16)v9 | 0x80070000;
        if ( (v5 & 0x80000000) != 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x41,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
            (const char *)v5);
      }
    }
    else
    {
      v8 = GetLastError();
      if ( v8 > 0 )
        v8 = (unsigned __int16)v8 | 0x80070000;
      v5 = v8;
    }
  }
  *(_QWORD *)v11 = &RAII::CAutoFreeLibrary::`vftable';
  RAII::CAutoFreeLibrary::Release((RAII::CAutoFreeLibrary *)v11);
  return v5;
}
