/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18000DDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x18000DF4C (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x1800130A0 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180021FEC (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::RegisterContract(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v5; // r15
  int Instance; // eax
  unsigned int v11; // ebx
  _DWORD *v12; // rbx
  __int64 v13; // rdx
  int v14; // esi
  _QWORD *v15; // rax
  int v16; // eax
  _DWORD *v17; // rcx
  __int64 v18; // rbx
  unsigned int v19; // eax
  int v21; // [rsp+20h] [rbp-20h]
  _QWORD v22[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  _DWORD *v24; // [rsp+60h] [rbp+20h] BYREF

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&a5);
  ++*(_DWORD *)(a1 + 144);
  Instance = ContractRegistrationInfo_CreateInstance(a2, a3, a4);
  v11 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)Instance,
      v21);
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
    v22[0] = a1 + 136;
    v12 = a5;
    v24 = a5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
    v13 = *(_QWORD *)(a1 + 160);
    v14 = 0;
    if ( v13 != *(_QWORD *)(a1 + 176)
      || (v14 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  a1 + 152,
                  v13 + 1),
          v14 >= 0) )
    {
      v15 = (_QWORD *)(*(_QWORD *)(a1 + 152) + 8 * (*(_QWORD *)(a1 + 160))++);
      if ( v15 )
      {
        *v15 = 0LL;
        if ( v15 != &v24 )
        {
          v24 = 0LL;
          *v15 = v12;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        (const char *)(unsigned int)v14,
        v21);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v22);
      v11 = v14;
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 40LL))(a5);
      v17 = a5;
      *v5 = v16;
      if ( ((*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v17 + 32LL))(v17) & 1) != 0 )
      {
        v18 = *(_QWORD *)(a1 + 184);
        v19 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 24LL))(a5);
        ShellTargetingTracker::UpdateTarget(a1 - 112, v19, v18);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v22);
      v11 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&a5);
  return v11;
}
