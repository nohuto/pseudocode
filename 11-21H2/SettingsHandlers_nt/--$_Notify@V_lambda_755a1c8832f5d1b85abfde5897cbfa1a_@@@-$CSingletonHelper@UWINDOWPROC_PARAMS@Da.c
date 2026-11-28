/*
 * XREFs of ??$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@Z @ 0x18017DDFC
 * Callers:
 *     ?s_WindowProcMta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18017E740 (-s_WindowProcMta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_WindowProcSta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18017E7F0 (-s_WindowProcSta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800209EC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::_Notify<_lambda_755a1c8832f5d1b85abfde5897cbfa1a_>(
        __int64 a1,
        _OWORD **a2)
{
  PSRWLOCK v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  _QWORD *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rax
  _OWORD *v11; // rcx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  int v14; // eax
  RTL_SRWLOCK *v15; // rax
  __int64 *v16; // [rsp+30h] [rbp-88h]
  PSRWLOCK v17; // [rsp+38h] [rbp-80h] BYREF
  PSRWLOCK v18; // [rsp+40h] [rbp-78h]
  __int64 v19; // [rsp+48h] [rbp-70h]
  __int64 v20; // [rsp+50h] [rbp-68h]
  unsigned __int64 v21; // [rsp+58h] [rbp-60h]
  _OWORD v22[5]; // [rsp+60h] [rbp-58h] BYREF
  PSRWLOCK SRWLock; // [rsp+D0h] [rbp+18h] BYREF

  v3 = 0LL;
  v18 = 0LL;
  v4 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v5 = 0LL;
  v21 = 0LL;
LABEL_2:
  v17 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  for ( i = *(_QWORD **)(a1 + 24); i != (_QWORD *)(a1 + 24); i = (_QWORD *)*i )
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
      if ( a1 != -96 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
      v10 = *v16;
      v11 = *a2;
      v22[0] = **a2;
      v22[1] = v11[1];
      (*(void (__fastcall **)(__int64 *, _OWORD *))(v10 + 8))(v16, v22);
      if ( v4 == v5 )
      {
        v12 = v4 + 1;
        if ( v4 + 1 > 0xFFFFFFFE )
          goto LABEL_27;
        if ( v12 > v5 )
        {
          if ( !is_mul_ok(v5, 2uLL) )
            goto LABEL_27;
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
              goto LABEL_26;
            }
            goto LABEL_27;
          }
          v14 = -2147024362;
LABEL_26:
          if ( v14 < 0 )
          {
LABEL_27:
            if ( v17 )
              ReleaseSRWLockShared(v17);
            goto LABEL_35;
          }
        }
      }
      v19 = ++v4;
      v15 = &v3[v4 - 1];
      if ( v15 )
        v15->Ptr = v16;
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
  if ( a1 != -96 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
LABEL_35:
  if ( v3 )
    CoTaskMemFree(v3);
}
