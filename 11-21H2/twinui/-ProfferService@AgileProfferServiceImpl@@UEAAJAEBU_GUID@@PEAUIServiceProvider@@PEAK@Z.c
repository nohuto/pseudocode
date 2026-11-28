/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18004D070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18004C1F8 (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004D034 (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x1800B7830 (--$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_except.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  char v6; // di
  __int128 v7; // xmm6
  __int64 *v8; // rax
  __int64 v9; // r14
  int Ptr; // r12d
  RTL_SRWLOCK *v11; // rbx
  __int128 *v12; // rax
  _DWORD *v13; // rax
  unsigned int v14; // ecx
  unsigned __int64 v16; // rdi
  _DWORD *v17; // rdx
  _DWORD *v18; // rcx
  __int64 v19; // rax
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-80h] BYREF
  __int128 v21; // [rsp+30h] [rbp-78h] BYREF
  int v22; // [rsp+40h] [rbp-68h]
  __int64 v23; // [rsp+48h] [rbp-60h] BYREF
  int v24; // [rsp+50h] [rbp-58h]

  *a4 = 0;
  v6 = 1;
  v22 = 1;
  v23 = 0LL;
  v24 = 0;
  v7 = (__int128)*a2;
  v21 = (__int128)*a2;
  v8 = (__int64 *)wil::com_agile_query<IServiceProvider * &>(&ppAgileReference);
  v9 = *v8;
  *v8 = 0LL;
  v23 = v9;
  if ( ppAgileReference )
    ((void (__fastcall *)(IAgileReference *))ppAgileReference->Release)(ppAgileReference);
  AcquireSRWLockExclusive(this + 5);
  ppAgileReference = (IAgileReference *)&this[5];
  Ptr = (int)this[6].Ptr;
  v22 = Ptr;
  v11 = this + 2;
  v12 = (__int128 *)this[3].Ptr;
  if ( &v21 >= v12 || v11->Ptr > &v21 )
    v6 = 0;
  if ( v6 )
  {
    v16 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)&v21 - (char *)v11->Ptr) >> 3);
    if ( v12 == this[4].Ptr )
      std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this[2].Ptr);
    v17 = v11->Ptr;
    v18 = this[3].Ptr;
    *(_OWORD *)v18 = *(_OWORD *)((char *)v11->Ptr + 40 * v16);
    v18[4] = v17[10 * v16 + 4];
    v19 = *(_QWORD *)&v17[10 * v16 + 6];
    *(_QWORD *)&v17[10 * v16 + 6] = 0LL;
    *((_QWORD *)v18 + 3) = v19;
    v18[8] = v17[10 * v16 + 8];
  }
  else
  {
    if ( v12 == this[4].Ptr )
      std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this[2].Ptr);
    v13 = this[3].Ptr;
    *(_OWORD *)v13 = v7;
    v13[4] = Ptr;
    v23 = 0LL;
    *((_QWORD *)v13 + 3) = v9;
    v13[8] = 0;
  }
  this[3].Ptr = (char *)this[3].Ptr + 40;
  v14 = (unsigned int)this[6].Ptr;
  LODWORD(this[6].Ptr) = v14 + 1;
  *a4 = v14;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&ppAgileReference);
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(&v23);
  return 0LL;
}
