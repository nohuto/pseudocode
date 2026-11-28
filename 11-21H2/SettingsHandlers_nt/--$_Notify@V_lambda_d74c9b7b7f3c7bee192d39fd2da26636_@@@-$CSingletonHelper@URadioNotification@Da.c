/*
 * XREFs of ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x18017A994
 * Callers:
 *     ?OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x18017C2E0 (-OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@P.c)
 *     ?OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_CHANGE_REASON@@@Z @ 0x18017C660 (-OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_.c)
 *     ?OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x18017C8D0 (-OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18017CB80 (-OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x18017CC50 (-OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800209EC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
        __int64 a1,
        _OWORD **a2)
{
  __int64 v2; // r13
  PSRWLOCK v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  _QWORD *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rax
  _OWORD *v11; // rcx
  const char *v12; // r9
  _QWORD *v13; // r15
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  int v16; // eax
  RTL_SRWLOCK *v17; // rax
  _QWORD *v18; // [rsp+30h] [rbp-88h]
  PSRWLOCK v19; // [rsp+38h] [rbp-80h] BYREF
  PSRWLOCK v20; // [rsp+40h] [rbp-78h]
  __int64 v21; // [rsp+48h] [rbp-70h]
  __int64 v22; // [rsp+50h] [rbp-68h]
  unsigned __int64 v23; // [rsp+58h] [rbp-60h]
  _OWORD v24[5]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+D0h] [rbp+18h] BYREF

  v2 = a1;
  v3 = 0LL;
  v20 = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v5 = 0LL;
  v23 = 0LL;
LABEL_2:
  v19 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
  for ( i = *(_QWORD **)(v2 + 24); i != (_QWORD *)(v2 + 24); i = (_QWORD *)*i )
  {
    v7 = (RTL_SRWLOCK *)(i - 1);
    v8 = 0LL;
    if ( !v4 )
    {
LABEL_7:
      v18 = i - 1;
      v9 = v7 + 3;
      AcquireSRWLockShared(v9);
      SRWLock = v9;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v19,
        &SRWLock);
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      if ( v2 != -96 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
      try
      {
        v13 = v18;
        v10 = *v18;
        v11 = *a2;
        v24[0] = **a2;
        v24[1] = v11[1];
        (*(void (__fastcall **)(_QWORD *, _OWORD *))(v10 + 8))(v18, v24);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x57B,
          (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          v12);
        v2 = a1;
        v5 = v23;
        v4 = v21;
        v3 = v20;
        v13 = v18;
      }
      if ( v4 == v5 )
      {
        v14 = v4 + 1;
        if ( v4 + 1 > 0xFFFFFFFE )
          goto LABEL_26;
        if ( v14 > v5 )
        {
          if ( !is_mul_ok(v5, 2uLL) )
            goto LABEL_26;
          v15 = v5 + 4096;
          if ( v5 <= 0x1000 )
            v15 = 2 * v5;
          if ( v14 <= v15 )
          {
            v14 = v15;
            if ( v15 > 0xFFFFFFFE )
              v14 = 4294967294LL;
          }
          SRWLock = 0LL;
          if ( is_mul_ok(v14, 8uLL) )
          {
            v16 = CTCoAllocPolicy::Realloc(
                    (IMalloc *)&SRWLock,
                    (v14 * (unsigned __int128)8uLL) >> 64,
                    v3,
                    8 * v14,
                    (void **)&SRWLock);
            if ( v16 >= 0 )
            {
              v5 = v14;
              v23 = v14;
              v3 = SRWLock;
              v20 = SRWLock;
              goto LABEL_25;
            }
            goto LABEL_26;
          }
          v16 = -2147024362;
LABEL_25:
          if ( v16 < 0 )
          {
LABEL_26:
            if ( v19 )
              ReleaseSRWLockShared(v19);
            goto LABEL_34;
          }
        }
      }
      v21 = ++v4;
      v17 = &v3[v4 - 1];
      if ( v17 )
        v17->Ptr = v13;
      if ( v19 )
        ReleaseSRWLockShared(v19);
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
