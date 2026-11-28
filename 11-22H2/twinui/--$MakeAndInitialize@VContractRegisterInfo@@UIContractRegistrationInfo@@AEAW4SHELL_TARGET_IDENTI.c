/*
 * XREFs of ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x18000DFF0
 * Callers:
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x18000DF4C (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 * Callees:
 *     ??0ContractRegisterInfo@@QEAA@XZ @ 0x18000E14C (--0ContractRegisterInfo@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z @ 0x18000E1E4 (-RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CON.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ContractRegisterInfo,IContractRegistrationInfo,enum SHELL_TARGET_IDENTIFIER &,enum SHELL_TARGET_CONTRACT_FLAGS &,IShellTargetingContractNotification * &,unsigned long &>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 *a4,
        int *a5)
{
  ContractRegisterInfo *v9; // rax
  ContractRegisterInfo *v10; // rdi
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // r10d
  int v15; // ebx
  ContractRegisterInfo *v17; // [rsp+30h] [rbp-28h] BYREF
  ContractRegisterInfo *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (ContractRegisterInfo *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  if ( !v9 )
  {
    v15 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v18);
    return (unsigned int)v15;
  }
  v10 = ContractRegisterInfo::ContractRegisterInfo(v9);
  v11 = *a4;
  v12 = *a3;
  v13 = *a2;
  v14 = *a5;
  v18 = 0LL;
  v17 = v10;
  v15 = ContractRegisterInfo::RuntimeClassInitialize(v10, v13, v12, v11, v14);
  if ( v15 < 0 )
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v17);
    goto LABEL_7;
  }
  v15 = (**(__int64 (__fastcall ***)(ContractRegisterInfo *, GUID *, _QWORD *))v10)(
          v10,
          &GUID_18b61923_3bcd_47eb_9e12_d0a60062921a,
          a1);
  (*(void (__fastcall **)(ContractRegisterInfo *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v15;
}
