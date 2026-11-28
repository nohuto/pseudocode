/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800506F0
 * Callers:
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180026880 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180029750 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800506E0 (-QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$com_query@UIServiceProvider@@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@@Z @ 0x1800C0FFC (--$com_query@UIServiceProvider@@AEAV-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v14; // rdi
  _QWORD *v15; // rax
  int v16; // ebx
  int v17; // [rsp+20h] [rbp-48h]
  __int128 v18; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF

  *a4 = 0LL;
  v8 = this + 5;
  AcquireSRWLockShared(this + 5);
  Ptr = this[3].Ptr;
  v10 = this[2].Ptr;
  v18 = (__int128)*a2;
  if ( v10 == Ptr )
    goto LABEL_8;
  v11 = *(_QWORD *)&a2->Data1;
  do
  {
    v12 = *v10 - v18;
    if ( *v10 == (_QWORD)v18 )
      v12 = v10[1] - *((_QWORD *)&v18 + 1);
    if ( !v12 )
      break;
    v10 += 5;
  }
  while ( v10 != Ptr );
  if ( v10 == Ptr )
  {
LABEL_8:
    if ( v8 )
      ReleaseSRWLockShared(v8);
    return 2147500033LL;
  }
  else
  {
    v14 = v10[3];
    v20 = v14;
    if ( v14 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, _QWORD))(*(_QWORD *)v14 + 8LL))(
        v14,
        *((_QWORD *)&v18 + 1),
        Ptr,
        v18);
    ++*((_DWORD *)v10 + 8);
    if ( v8 )
      ReleaseSRWLockShared(v8);
    v15 = (_QWORD *)wil::com_query<IServiceProvider,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(
                      &v21,
                      &v20,
                      Ptr,
                      v11);
    v16 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v15 + 24LL))(
            *v15,
            a2,
            a3,
            a4);
    if ( v21 )
      (*(void (**)(void))(*(_QWORD *)v21 + 16LL))();
    if ( (unsigned int)(v16 + 2147467263) <= 1 )
    {
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v20);
      return (unsigned int)v16;
    }
    else
    {
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4A,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
          (const char *)(unsigned int)v16,
          v17);
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      return 0LL;
    }
  }
}
