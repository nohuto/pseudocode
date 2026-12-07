/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ??$com_query@UIServiceProvider@@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
  v8 = this + 5;
  AcquireSRWLockShared(this + 5);
  Ptr = this[3].Ptr;
  v10 = this[2].Ptr;
  v17 = (__int128)*a2;
  if ( v10 == Ptr )
  {
    goto LABEL_7;
  }
  do
  {
    v11 = *v10 - v17;
    if ( *v10 == (_QWORD)v17 )
    {
      v11 = v10[1] - *((_QWORD *)&v17 + 1);
    }
    if ( !v11 )
    {
      break;
    }
    v10 += 5;
  }
  while ( v10 != Ptr );
  if ( v10 == Ptr )
  {
LABEL_7:
    if ( v8 )
    {
      ReleaseSRWLockShared(v8);
    }
    return 2147500033LL;
  }
  else
  {
    v13 = v10[3];
    v19 = v13;
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD *, _QWORD))(*(_QWORD *)v13 + 8LL))(
        v13,
        *((_QWORD *)&v17 + 1),
        Ptr,
        v17);
    }
    ++*((_DWORD *)v10 + 8);
    if ( v8 )
    {
      ReleaseSRWLockShared(v8);
    }
    v14 = wil::com_query<IServiceProvider,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(&v20, &v19);
    v15 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v14 + 24LL))(
            *v14,
            a2,
            a3,
            a4);
    if ( v20 )
    {
      (*(void (**)(void))(*(_QWORD *)v20 + 16LL))();
    }
    if ( (unsigned int)(v15 + 2147467263) <= 1 )
    {
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v19);
      return (unsigned int)v15;
    }
    else
    {
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          74LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
          (const char *)(unsigned int)v15,
          v16);
      }
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return 0LL;
    }
  }
}
