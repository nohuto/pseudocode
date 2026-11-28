/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18005A930
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18005AAD8 (-_Reallocate@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProff.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B728 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z @ 0x1800C10BC (--$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_except.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x1802DC84C (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  __int128 v6; // xmm6
  __int64 *v7; // rax
  __int64 v8; // r15
  int Ptr; // edi
  RTL_SRWLOCK *v10; // rbx
  __int128 *v11; // rdx
  bool v12; // al
  __int128 *v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  _DWORD *v18; // rax
  __int64 v19; // rdi
  unsigned int v20; // edx
  unsigned __int64 v22; // rdi
  _DWORD *v23; // rdx
  _DWORD *v24; // rcx
  __int64 v25; // rax
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-88h] BYREF
  struct IServiceProvider *v27; // [rsp+28h] [rbp-80h]
  __int128 v28; // [rsp+30h] [rbp-78h] BYREF
  int v29; // [rsp+40h] [rbp-68h]
  __int64 v30; // [rsp+48h] [rbp-60h]
  int v31; // [rsp+50h] [rbp-58h]

  v27 = a3;
  *a4 = 0;
  v29 = 1;
  v30 = 0LL;
  v31 = 0;
  v6 = (__int128)*a2;
  v28 = (__int128)*a2;
  v7 = (__int64 *)wil::com_agile_query<IServiceProvider * &>(&ppAgileReference);
  v8 = *v7;
  *v7 = 0LL;
  v30 = v8;
  if ( ppAgileReference )
    ((void (*)(void))ppAgileReference->Release)();
  AcquireSRWLockExclusive(this + 5);
  v27 = (struct IServiceProvider *)&this[5];
  Ptr = (int)this[6].Ptr;
  v29 = Ptr;
  v10 = this + 2;
  v11 = (__int128 *)this[3].Ptr;
  v12 = &v28 < v11 && v10->Ptr <= &v28;
  v13 = (__int128 *)this[4].Ptr;
  if ( v12 )
  {
    v22 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)&v28 - (char *)v10->Ptr) >> 3);
    if ( v11 == v13 )
      std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(&this[2]);
    v23 = v10->Ptr;
    v24 = this[3].Ptr;
    *(_OWORD *)v24 = *(_OWORD *)((char *)v10->Ptr + 40 * v22);
    v24[4] = v23[10 * v22 + 4];
    v25 = *(_QWORD *)&v23[10 * v22 + 6];
    *(_QWORD *)&v23[10 * v22 + 6] = 0LL;
    *((_QWORD *)v24 + 3) = v25;
    v24[8] = v23[10 * v22 + 8];
    v19 = v30;
  }
  else
  {
    if ( v11 == v13 && !(0xCCCCCCCCCCCCCCCDuLL * (((char *)v13 - (char *)v11) >> 3)) )
    {
      v14 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)v11 - (char *)v10->Ptr) >> 3);
      if ( v14 == 0x666666666666666LL )
        std::_Xlength_error("vector<T> too long");
      v15 = v14 + 1;
      v16 = 0xCCCCCCCCCCCCCCCDuLL * (((char *)v13 - (char *)v10->Ptr) >> 3);
      v17 = 0LL;
      if ( 0x666666666666666LL - (v16 >> 1) >= v16 )
        v17 = v16 + (v16 >> 1);
      if ( v17 >= v15 )
        v15 = v17;
      std::vector<AgileProfferServiceImpl::ServiceItem>::_Reallocate(&this[2], v15);
    }
    v18 = this[3].Ptr;
    *(_OWORD *)v18 = v6;
    v18[4] = Ptr;
    v19 = 0LL;
    *((_QWORD *)v18 + 3) = v8;
    v18[8] = 0;
  }
  this[3].Ptr = (char *)this[3].Ptr + 40;
  v20 = (unsigned int)this[6].Ptr;
  LODWORD(this[6].Ptr) = v20 + 1;
  *a4 = v20;
  if ( this != (RTL_SRWLOCK *)-40LL )
    ReleaseSRWLockExclusive(this + 5);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  return 0LL;
}
