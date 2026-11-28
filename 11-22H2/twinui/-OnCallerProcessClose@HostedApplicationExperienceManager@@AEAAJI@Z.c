/*
 * XREFs of ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180180BB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___::Run @ 0x180181B00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@AEBV01@@Z @ 0x180101058 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801010CC (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180183824 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HostedApplicationExperienceManager::OnCallerProcessClose(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v5; // r14
  __int64 *Ptr; // rbp
  __int64 *i; // rbx
  int **v8; // rax
  int v9; // r15d
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rax
  std::_Ref_count_base *v12; // rsi
  __int64 v13; // rbp
  __int64 v14; // rcx
  __int128 v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v18; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v20; // [rsp+70h] [rbp+8h] BYREF

  v16 = 0LL;
  v4 = this + 26;
  AcquireSRWLockExclusive(this + 26);
  v5 = this + 27;
  Ptr = (__int64 *)this[28].Ptr;
  for ( i = (__int64 *)this[27].Ptr; i != Ptr; i += 2 )
  {
    v8 = (int **)std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
                   &v17,
                   i);
    v9 = **v8;
    v10 = (std::_Ref_count_base *)v8[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v9 == a2 )
      break;
  }
  if ( i == this[28].Ptr )
    goto LABEL_18;
  v11 = std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
          &v17,
          i);
  v12 = (std::_Ref_count_base *)v11[1];
  v11[1] = 0LL;
  *((_QWORD *)&v16 + 1) = v12;
  v13 = *v11;
  *v11 = 0LL;
  *(_QWORD *)&v16 = v13;
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(v5, &v20);
  if ( !v13 )
  {
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30B,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x80070490LL);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)&v16);
    return 2147943568LL;
  }
  else
  {
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    v14 = *(_QWORD *)(v13 + 40);
    if ( v14 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 344LL))(v14, 0LL);
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    return 0LL;
  }
}
