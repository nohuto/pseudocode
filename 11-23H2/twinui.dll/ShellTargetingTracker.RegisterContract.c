/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ShellTargetingTracker::RegisterContract(__int64 a1, int a2, int a3, IUnknown *a4, _DWORD *a5)
{
  _DWORD *v5; // r15
  int v10; // r9d
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbx
  void *v14; // r8
  __int64 v15; // rdx
  int v16; // esi
  __int64 *v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  struct IUnknown *v20; // rbx
  int v21; // eax
  __int64 v23; // [rsp+20h] [rbp-20h]
  RTL_SRWLOCK *v24[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  _DWORD *v26; // [rsp+60h] [rbp+20h] BYREF

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  v10 = *(_DWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 144) = v10 + 1;
  v11 = ContractRegistrationInfo_CreateInstance(a2, a3, a4, v10, v23, &a5);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v11);
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
    v24[0] = (RTL_SRWLOCK *)(a1 + 136);
    v13 = (__int64)a5;
    v26 = a5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
    v15 = *(_QWORD *)(a1 + 160);
    v16 = 0;
    if ( v15 != *(_QWORD *)(a1 + 176)
      || (v16 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  a1 + 152,
                  v15 + 1,
                  v14),
          v16 >= 0) )
    {
      v17 = (__int64 *)(*(_QWORD *)(a1 + 152) + 8 * (*(_QWORD *)(a1 + 160))++);
      if ( v17 )
      {
        *v17 = 0LL;
        if ( v17 != (__int64 *)&v26 )
        {
          v26 = 0LL;
          *v17 = v13;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        141LL,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v24);
      v12 = v16;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 40LL))(a5);
      v19 = (__int64)a5;
      *v5 = v18;
      if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 32LL))(v19) & 1) != 0 )
      {
        v20 = *(struct IUnknown **)(a1 + 184);
        v21 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a5 + 24LL))(a5);
        ShellTargetingTracker::UpdateTarget(a1 - 112, v21, v20);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v24);
      v12 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  return v12;
}
