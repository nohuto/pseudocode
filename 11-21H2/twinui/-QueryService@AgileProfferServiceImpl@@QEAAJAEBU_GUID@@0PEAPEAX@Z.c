/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C470
 * Callers:
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180051600 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180054480 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C460 (-QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004D034 (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$com_query@UIServiceProvider@@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@@Z @ 0x1800B78C0 (--$com_query@UIServiceProvider@@AEAV-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileProfferServiceImpl::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  RTL_SRWLOCK *v8; // rsi
  _QWORD *Ptr; // r8
  _QWORD *v10; // rbx
  __int64 v11; // rax
  __int64 v13; // rdi
  _QWORD *v14; // rax
  int v15; // ebx
  int v16; // [rsp+20h] [rbp-48h]
  __int128 v17; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  *a4 = 0LL;
  v19 = 0LL;
  v8 = this + 5;
  AcquireSRWLockShared(this + 5);
  Ptr = this[3].Ptr;
  v10 = this[2].Ptr;
  v17 = (__int128)*a2;
  if ( v10 == Ptr )
  {
LABEL_6:
    if ( v8 )
      ReleaseSRWLockShared(v8);
    return 2147500033LL;
  }
  else
  {
    while ( 1 )
    {
      v11 = *v10 - v17;
      if ( *v10 == (_QWORD)v17 )
        v11 = v10[1] - *((_QWORD *)&v17 + 1);
      if ( !v11 )
        break;
      v10 += 5;
      if ( v10 == Ptr )
        goto LABEL_6;
    }
    v13 = v10[3];
    v19 = v13;
    if ( v13 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 8LL))(v13, v17);
    ++*((_DWORD *)v10 + 8);
    if ( v8 )
      ReleaseSRWLockShared(v8);
    v14 = (_QWORD *)wil::com_query<IServiceProvider,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(
                      &v20,
                      &v19);
    v15 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v14 + 24LL))(
            *v14,
            a2,
            a3,
            a4);
    if ( v20 )
      (*(void (**)(void))(*(_QWORD *)v20 + 16LL))();
    if ( (unsigned int)(v15 + 2147467263) <= 1 )
    {
      wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(&v19);
      return (unsigned int)v15;
    }
    else
    {
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4A,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
          (const char *)(unsigned int)v15,
          v16);
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      return 0LL;
    }
  }
}
