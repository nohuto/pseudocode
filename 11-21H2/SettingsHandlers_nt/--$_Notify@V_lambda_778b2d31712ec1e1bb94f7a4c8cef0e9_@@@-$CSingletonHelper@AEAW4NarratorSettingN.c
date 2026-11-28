/*
 * XREFs of ??$_Notify@V_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_@@@Z @ 0x180075B08
 * Callers:
 *     ?DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180078580 (-DoGenericAsyncWork@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z @ 0x180078BE0 (-DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z.c)
 *     ?Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18007AF70 (-Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007C5A4 (-UpdateWarningsVisibility@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@AEAAXX.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800209EC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::_Notify<_lambda_778b2d31712ec1e1bb94f7a4c8cef0e9_>(
        RTL_SRWLOCK *a1,
        _QWORD *a2)
{
  PSRWLOCK v2; // rdi
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // r14
  __int64 *i; // rax
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rbx
  const char *v9; // r9
  __int64 *v10; // r15
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  int v13; // eax
  RTL_SRWLOCK *v14; // rax
  __int64 *v15; // [rsp+30h] [rbp-58h]
  PSRWLOCK v16; // [rsp+38h] [rbp-50h] BYREF
  PSRWLOCK v17; // [rsp+40h] [rbp-48h]
  __int64 v18; // [rsp+48h] [rbp-40h]
  __int64 v19; // [rsp+50h] [rbp-38h]
  unsigned __int64 v20; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v23; // [rsp+98h] [rbp+10h]

  v23 = a2;
  SRWLock = a1;
  v2 = 0LL;
  v17 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v4 = 0LL;
  v20 = 0LL;
  while ( 1 )
  {
    v16 = 0LL;
    EnterCriticalSection(&stru_180333CE0);
    for ( i = (__int64 *)qword_180333C98; ; i = (__int64 *)*i )
    {
      if ( i == &qword_180333C98 )
      {
        LeaveCriticalSection(&stru_180333CE0);
        goto LABEL_32;
      }
      v6 = (RTL_SRWLOCK *)(i - 1);
      v7 = 0LL;
      if ( !v3 )
        break;
      while ( v2[v7].Ptr != v6 )
      {
        if ( ++v7 >= v3 )
          goto LABEL_7;
      }
    }
LABEL_7:
    v15 = i - 1;
    v8 = v6 + 3;
    AcquireSRWLockShared(v8);
    SRWLock = v8;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v16,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    LeaveCriticalSection(&stru_180333CE0);
    try
    {
      v10 = v15;
      (*(void (__fastcall **)(__int64 *, _QWORD))(*v15 + 8))(v15, *v23);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x57B,
        (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v9);
      v4 = v20;
      v3 = v18;
      v2 = v17;
      v10 = v15;
    }
    if ( v3 == v4 )
    {
      v11 = v3 + 1;
      if ( v3 + 1 > 0xFFFFFFFE )
        break;
      if ( v11 > v4 )
      {
        if ( !is_mul_ok(v4, 2uLL) )
          break;
        v12 = v4 + 4096;
        if ( v4 <= 0x1000 )
          v12 = 2 * v4;
        if ( v11 <= v12 )
        {
          v11 = v12;
          if ( v12 > 0xFFFFFFFE )
            v11 = 4294967294LL;
        }
        SRWLock = 0LL;
        if ( is_mul_ok(v11, 8uLL) )
        {
          v13 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v11 * (unsigned __int128)8uLL) >> 64,
                  v2,
                  8 * v11,
                  (void **)&SRWLock);
          if ( v13 < 0 )
            break;
          v4 = v11;
          v20 = v11;
          v2 = SRWLock;
          v17 = SRWLock;
        }
        else
        {
          v13 = -2147024362;
        }
        if ( v13 < 0 )
          break;
      }
    }
    v18 = ++v3;
    v14 = &v2[v3 - 1];
    if ( v14 )
      v14->Ptr = v10;
    if ( v16 )
      ReleaseSRWLockShared(v16);
  }
  if ( v16 )
    ReleaseSRWLockShared(v16);
LABEL_32:
  if ( v2 )
    CoTaskMemFree(v2);
}
