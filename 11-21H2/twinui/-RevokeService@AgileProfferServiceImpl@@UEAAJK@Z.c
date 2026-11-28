/*
 * XREFs of ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x180006550
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004D034 (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AgileProfferServiceImpl::RevokeService(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // rbx
  _DWORD *i; // rcx
  __int64 v6; // rax
  _OWORD *Ptr; // rbx
  _OWORD *v8; // r14
  _OWORD *v9; // rdi
  char v11; // al
  char *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v18; // [rsp+50h] [rbp+18h] BYREF

  v17 = 0LL;
  v4 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  v18 = v4;
  for ( i = this[2].Ptr; ; i += 10 )
  {
    if ( i == this[3].Ptr )
    {
      v11 = 1;
      goto LABEL_7;
    }
    if ( i[4] == a2 )
      break;
  }
  v11 = 0;
LABEL_7:
  if ( v11 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
      (const char *)0x80070057LL,
      v15);
  v6 = *((_QWORD *)i + 3);
  *((_QWORD *)i + 3) = 0LL;
  v17 = v6;
  Ptr = this[3].Ptr;
  v8 = i + 10;
  if ( i + 10 != (_DWORD *)Ptr )
  {
    v12 = (char *)(i + 6);
    do
    {
      *(_OWORD *)(v12 - 24) = *v8;
      *((_DWORD *)v12 - 2) = *((_DWORD *)v12 + 8);
      v13 = *((_QWORD *)v12 + 5);
      *((_QWORD *)v12 + 5) = 0LL;
      v14 = *(_QWORD *)v12;
      *(_QWORD *)v12 = v13;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      *((_DWORD *)v12 + 2) = *((_DWORD *)v12 + 12);
      v8 = (_OWORD *)((char *)v8 + 40);
      v12 += 40;
    }
    while ( v8 != Ptr );
    Ptr = this[3].Ptr;
  }
  v9 = (_OWORD *)((char *)Ptr - 40);
  do
  {
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>((char *)v9 + 24);
    v9 = (_OWORD *)((char *)v9 + 40);
  }
  while ( v9 != Ptr );
  this[3].Ptr = (char *)this[3].Ptr - 40;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v18);
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(&v17);
  return 0LL;
}
