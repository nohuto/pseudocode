/*
 * XREFs of ?Add@?$CTSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEA_K@Z @ 0x1800B0CEC
 * Callers:
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800B3A0C (-_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITE.c)
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B5A94 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::Add(
        __int64 a1,
        __int64 *a2,
        void *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  unsigned __int64 v11; // rsi
  __int64 *v12; // rdx
  __int64 v13; // rcx
  void *v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v6 == v7 )
  {
    v8 = v6 + 1;
    v9 = -2147024774;
    if ( v8 > 0xFFFFFFFE )
      goto LABEL_16;
    v9 = 0;
    if ( v8 <= v7 )
      goto LABEL_16;
    v10 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
      return (unsigned int)-2147024362;
    v11 = v7 + 4096;
    if ( *(_QWORD *)(a1 + 24) <= 0x1000uLL )
      v11 = v10;
    if ( v8 > v11 )
    {
      v11 = v8;
    }
    else if ( v11 > 0xFFFFFFFE )
    {
      v11 = 4294967294LL;
    }
    v15 = 0LL;
    if ( !is_mul_ok(v11, 8uLL) )
      return (unsigned int)-2147024362;
    v9 = CTCoAllocPolicy::Realloc((IMalloc *)&v15, (v11 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v11, &v15);
    v5 = v9;
    if ( v9 < 0 )
    {
LABEL_16:
      v5 = v9;
      if ( v9 < 0 )
        return v5;
    }
    else
    {
      *(_QWORD *)(a1 + 24) = v11;
      *(_QWORD *)a1 = v15;
    }
  }
  v12 = (__int64 *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
  if ( v12 )
  {
    v13 = *a2;
    *v12 = *a2;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  }
  return v5;
}
