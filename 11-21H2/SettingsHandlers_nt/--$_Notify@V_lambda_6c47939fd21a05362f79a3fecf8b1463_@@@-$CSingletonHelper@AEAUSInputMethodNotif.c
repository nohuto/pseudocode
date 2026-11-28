/*
 * XREFs of ??$_Notify@V_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@Z @ 0x1800F4BB4
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E9340 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800F5638 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800F5794 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800209EC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Notify<_lambda_6c47939fd21a05362f79a3fecf8b1463_>(
        RTL_SRWLOCK *a1,
        LPCWCH *a2)
{
  PSRWLOCK v2; // rdi
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // r14
  __int64 *i; // rax
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rbx
  __int64 *v9; // r15
  const WCHAR *v10; // rax
  LPCWCH *v11; // rbx
  const char *v12; // r9
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rdx
  int v15; // eax
  RTL_SRWLOCK *v16; // rax
  __int64 *v17; // [rsp+30h] [rbp-58h]
  PSRWLOCK v18; // [rsp+38h] [rbp-50h] BYREF
  PSRWLOCK v19; // [rsp+40h] [rbp-48h]
  __int64 v20; // [rsp+48h] [rbp-40h]
  __int64 v21; // [rsp+50h] [rbp-38h]
  unsigned __int64 v22; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+8h] BYREF
  LPCWCH *v25; // [rsp+98h] [rbp+10h]

  v25 = a2;
  SRWLock = a1;
  v2 = 0LL;
  v19 = 0LL;
  v3 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v4 = 0LL;
  v22 = 0LL;
  while ( 1 )
  {
    v18 = 0LL;
    EnterCriticalSection(&stru_180334C90);
    for ( i = (__int64 *)qword_180334C48; ; i = (__int64 *)*i )
    {
      if ( i == &qword_180334C48 )
      {
        LeaveCriticalSection(&stru_180334C90);
        goto LABEL_34;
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
    v17 = i - 1;
    v8 = v6 + 3;
    AcquireSRWLockShared(v8);
    SRWLock = v8;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v18,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    LeaveCriticalSection(&stru_180334C90);
    v9 = v17;
    try
    {
      v10 = (const WCHAR *)(*(__int64 (**)(void))*v17)();
      v11 = v25;
      if ( CompareStringOrdinal(*v25, -1, v10, -1, 0) == 2 )
        (*(void (__fastcall **)(__int64 *, LPCWCH))(*v17 + 8))(v17, v11[1]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x57B,
        (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        v12);
      v4 = v22;
      v3 = v20;
      v2 = v19;
      v9 = v17;
    }
    if ( v3 == v4 )
    {
      v13 = v3 + 1;
      if ( v3 + 1 > 0xFFFFFFFE )
        break;
      if ( v13 > v4 )
      {
        if ( !is_mul_ok(v4, 2uLL) )
          break;
        v14 = v4 + 4096;
        if ( v4 <= 0x1000 )
          v14 = 2 * v4;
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
                  v2,
                  8 * v13,
                  (void **)&SRWLock);
          if ( v15 < 0 )
            break;
          v4 = v13;
          v22 = v13;
          v2 = SRWLock;
          v19 = SRWLock;
        }
        else
        {
          v15 = -2147024362;
        }
        if ( v15 < 0 )
          break;
      }
    }
    v20 = ++v3;
    v16 = &v2[v3 - 1];
    if ( v16 )
      v16->Ptr = v9;
    if ( v18 )
      ReleaseSRWLockShared(v18);
  }
  if ( v18 )
    ReleaseSRWLockShared(v18);
LABEL_34:
  if ( v2 )
    CoTaskMemFree(v2);
}
