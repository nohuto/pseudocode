/*
 * XREFs of ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002864C
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180031ACC (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     ?EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ @ 0x180033E70 (-EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?Invoke@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180041EA0 (-Invoke@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180043790 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?OnAsyncInitComplete@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAXXZ @ 0x180043B20 (-OnAsyncInitComplete@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAXXZ.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180043BD0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 *     ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180046190 (-RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU-$c.c)
 *     ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x180047838 (-SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x180048970 (-SetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180048D10 (-SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180048E70 (-SetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180049624 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004A258 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     std::_Func_impl_no_alloc__lambda_16318b64760dc96fd7b2298c40eb1b16__void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_::_Do_call @ 0x18004AA00 (std--_Func_impl_no_alloc__lambda_16318b64760dc96fd7b2298c40eb1b16__void_enum_System_ea_18004AA00.c)
 *     std::_Func_impl_no_alloc__lambda_a93fd5d323cddf26dd4d1ca52f070ee8__void_long_::_Do_call @ 0x18004AB50 (std--_Func_impl_no_alloc__lambda_a93fd5d323cddf26dd4d1ca52f070ee8__void_long_--_Do_call.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800209EC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r13
  PSRWLOCK v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r15
  _QWORD *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  const char *v10; // r9
  _QWORD *v11; // r14
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  int v14; // eax
  RTL_SRWLOCK *v15; // rax
  _QWORD *v16; // [rsp+30h] [rbp-68h]
  PSRWLOCK v17; // [rsp+38h] [rbp-60h] BYREF
  PSRWLOCK v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+48h] [rbp-50h]
  __int64 v20; // [rsp+50h] [rbp-48h]
  unsigned __int64 v21; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+B0h] [rbp+18h] BYREF

  v2 = a1;
  v3 = 0LL;
  v18 = 0LL;
  v4 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v5 = 0LL;
  v21 = 0LL;
LABEL_2:
  v17 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
  for ( i = *(_QWORD **)(v2 + 24); i != (_QWORD *)(v2 + 24); i = (_QWORD *)*i )
  {
    v7 = (RTL_SRWLOCK *)(i - 1);
    v8 = 0LL;
    if ( !v4 )
    {
LABEL_7:
      v16 = i - 1;
      v9 = v7 + 3;
      AcquireSRWLockShared(v9);
      SRWLock = v9;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v17,
        &SRWLock);
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      if ( v2 != -96 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
      try
      {
        v11 = v16;
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v16 + 8LL))(v16, *a2);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x57B,
          (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          v10);
        v2 = a1;
        v5 = v21;
        v4 = v19;
        v3 = v18;
        v11 = v16;
      }
      if ( v4 == v5 )
      {
        v12 = v4 + 1;
        if ( v4 + 1 > 0xFFFFFFFE )
          goto LABEL_26;
        if ( v12 > v5 )
        {
          if ( !is_mul_ok(v5, 2uLL) )
            goto LABEL_26;
          v13 = v5 + 4096;
          if ( v5 <= 0x1000 )
            v13 = 2 * v5;
          if ( v12 <= v13 )
          {
            v12 = v13;
            if ( v13 > 0xFFFFFFFE )
              v12 = 4294967294LL;
          }
          SRWLock = 0LL;
          if ( is_mul_ok(v12, 8uLL) )
          {
            v14 = CTCoAllocPolicy::Realloc(
                    (IMalloc *)&SRWLock,
                    (v12 * (unsigned __int128)8uLL) >> 64,
                    v3,
                    8 * v12,
                    (void **)&SRWLock);
            if ( v14 >= 0 )
            {
              v5 = v12;
              v21 = v12;
              v3 = SRWLock;
              v18 = SRWLock;
              goto LABEL_25;
            }
            goto LABEL_26;
          }
          v14 = -2147024362;
LABEL_25:
          if ( v14 < 0 )
          {
LABEL_26:
            if ( v17 )
              ReleaseSRWLockShared(v17);
            goto LABEL_34;
          }
        }
      }
      v19 = ++v4;
      v15 = &v3[v4 - 1];
      if ( v15 )
        v15->Ptr = v11;
      if ( v17 )
        ReleaseSRWLockShared(v17);
      goto LABEL_2;
    }
    while ( v3[v8].Ptr != v7 )
    {
      if ( ++v8 >= v4 )
        goto LABEL_7;
    }
  }
  if ( v2 != -96 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
LABEL_34:
  if ( v3 )
    CoTaskMemFree(v3);
}
