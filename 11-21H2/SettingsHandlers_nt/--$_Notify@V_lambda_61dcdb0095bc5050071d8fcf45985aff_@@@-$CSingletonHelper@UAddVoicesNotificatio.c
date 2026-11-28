/*
 * XREFs of ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z @ 0x1800CA448
 * Callers:
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ @ 0x1800CED54 (-NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ.c)
 *     ?NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x1800CEDD8 (-NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_stri.c)
 *     ?NotifyVoiceSelectionChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800CEEA0 (-NotifyVoiceSelectionChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_string@G.c)
 *     ?Terminate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJXZ @ 0x1800D5DB0 (-Terminate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800209EC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
        __int64 a1,
        int **a2)
{
  __int64 v2; // r13
  PSRWLOCK v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  _QWORD *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  _QWORD *v10; // r15
  int *v11; // rbx
  const char *v12; // r9
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rdx
  int v15; // eax
  RTL_SRWLOCK *v16; // rax
  _QWORD *v17; // [rsp+30h] [rbp-A8h]
  PSRWLOCK v18; // [rsp+38h] [rbp-A0h] BYREF
  PSRWLOCK v19; // [rsp+40h] [rbp-98h]
  __int64 v20; // [rsp+48h] [rbp-90h]
  __int64 v21; // [rsp+50h] [rbp-88h]
  unsigned __int64 v22; // [rsp+58h] [rbp-80h]
  int v23; // [rsp+60h] [rbp-78h] BYREF
  __int64 v24[4]; // [rsp+68h] [rbp-70h] BYREF
  int v25; // [rsp+88h] [rbp-50h]
  int v26; // [rsp+8Ch] [rbp-4Ch]
  char v27; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+F0h] [rbp+18h] BYREF

  v2 = a1;
  v3 = 0LL;
  v19 = 0LL;
  v4 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  v22 = 0LL;
LABEL_2:
  v18 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
  for ( i = *(_QWORD **)(v2 + 24); i != (_QWORD *)(v2 + 24); i = (_QWORD *)*i )
  {
    v7 = (RTL_SRWLOCK *)(i - 1);
    v8 = 0LL;
    if ( !v4 )
    {
LABEL_7:
      v17 = i - 1;
      v9 = v7 + 3;
      AcquireSRWLockShared(v9);
      SRWLock = v9;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v18,
        &SRWLock);
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      if ( v2 != -96 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
      v10 = v17;
      SRWLock = *(PSRWLOCK *)(*v17 + 8LL);
      v11 = *a2;
      v23 = **a2;
      try
      {
        std::wstring::wstring(v24, (__int64)(v11 + 2));
        v25 = v11[10];
        v26 = v11[11];
        v27 = *((_BYTE *)v11 + 48);
        ((void (__fastcall *)(_QWORD *, int *))SRWLock)(v17, &v23);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x57B,
          (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          v12);
        v2 = a1;
        v5 = v22;
        v4 = v20;
        v3 = v19;
        v10 = v17;
      }
      if ( v4 == v5 )
      {
        v13 = v4 + 1;
        if ( v4 + 1 > 0xFFFFFFFE )
          goto LABEL_27;
        if ( v13 > v5 )
        {
          if ( !is_mul_ok(v5, 2uLL) )
            goto LABEL_27;
          v14 = v5 + 4096;
          if ( v5 <= 0x1000 )
            v14 = 2 * v5;
          if ( v13 <= v14 )
          {
            v13 = v14;
            if ( v14 > 0xFFFFFFFE )
              v13 = 4294967294LL;
          }
          SRWLock = 0LL;
          if ( is_mul_ok(v13, 8uLL) )
          {
            v15 = CTCoAllocPolicy::Realloc(
                    (IMalloc *)&SRWLock,
                    (v13 * (unsigned __int128)8uLL) >> 64,
                    v3,
                    8 * v13,
                    (void **)&SRWLock);
            if ( v15 >= 0 )
            {
              v5 = v13;
              v22 = v13;
              v3 = SRWLock;
              v19 = SRWLock;
              goto LABEL_26;
            }
            goto LABEL_27;
          }
          v15 = -2147024362;
LABEL_26:
          if ( v15 < 0 )
          {
LABEL_27:
            if ( v18 )
              ReleaseSRWLockShared(v18);
            goto LABEL_35;
          }
        }
      }
      v20 = ++v4;
      v16 = &v3[v4 - 1];
      if ( v16 )
        v16->Ptr = v10;
      if ( v18 )
        ReleaseSRWLockShared(v18);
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
LABEL_35:
  if ( v3 )
    CoTaskMemFree(v3);
}
