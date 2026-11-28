/*
 * XREFs of ??$_Notify@V_lambda_5cad4c18a9e0f91bddf24ad68edfca39_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_5cad4c18a9e0f91bddf24ad68edfca39_@@@Z @ 0x180192EE0
 * Callers:
 *     ?SetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801978A0 (-SetValue@MultiTaskingSnapTabs@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Add@?$CTSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@QEAAJAEBQEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@PEA_K@Z @ 0x18004F5D4 (-Add@-$CTSimpleArray@PEAVCCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V-.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800554D0 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_5cad4c18a9e0f91bddf24ad68edfca39_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  __int64 (***v3)(void); // rsi
  const WCHAR *v4; // rax
  void *v5; // r8
  const char *v6; // r9
  int v7; // eax
  RTL_SRWLOCK *v8; // rcx
  __int64 (***v9)(void); // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-30h]
  LPVOID pv[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a2;
  memset(pv, 0, 32);
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(
            (__int64)&SystemSettings::MultiTasking::g_AeroSnapSingleton,
            pv,
            (__int64)&v9) )
      break;
    v3 = v9;
    try
    {
      v4 = (const WCHAR *)(**v9)();
      if ( CompareStringOrdinal(*(LPCWCH *)v2, -1, v4, -1, 0) == 2 )
        ((void (__fastcall *)(__int64 (***)(void), _QWORD))(*v3)[1])(v3, **(unsigned int **)(v2 + 8));
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x57B,
        (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v6);
      v2 = a2;
    }
    v7 = CTSimpleArray<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSingletonHelper<bool>::CCallback *>>::Add(
           (__int64)pv,
           &v9,
           v5);
    v8 = SRWLock;
    if ( v7 < 0 )
    {
      if ( !SRWLock )
        goto LABEL_13;
      goto LABEL_12;
    }
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  v8 = SRWLock;
  if ( !SRWLock )
    goto LABEL_13;
LABEL_12:
  ReleaseSRWLockShared(v8);
LABEL_13:
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
