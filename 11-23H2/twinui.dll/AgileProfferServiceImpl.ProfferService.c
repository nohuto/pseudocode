/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_agile_query@AEAPEAUIServiceProvider@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIServiceProvider@@W4AgileReferenceOptions@@@Z
 *     ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        AgileProfferServiceImpl *this,
        const struct _GUID *a2,
        IUnknown *a3,
        unsigned int *a4)
{
  __int128 v6; // xmm6
  IAgileReference **v7; // rax
  IAgileReference *v8; // r15
  int v9; // edi
  __int64 *v10; // rbx
  unsigned __int64 v11; // rdx
  bool v12; // al
  __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  IAgileReference *v19; // rdi
  unsigned int v20; // edx
  unsigned __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-88h] BYREF
  IUnknown *v27; // [rsp+28h] [rbp-80h] BYREF
  __int128 v28; // [rsp+30h] [rbp-78h] BYREF
  int v29; // [rsp+40h] [rbp-68h]
  IAgileReference *v30; // [rsp+48h] [rbp-60h]
  int v31; // [rsp+50h] [rbp-58h]

  v27 = a3;
  *a4 = 0;
  v29 = 1;
  v30 = 0LL;
  v31 = 0;
  v6 = (__int128)*a2;
  v28 = (__int128)*a2;
  v7 = wil::com_agile_query<IServiceProvider * &>(&ppAgileReference, &v27);
  v8 = *v7;
  *v7 = 0LL;
  v30 = v8;
  if ( ppAgileReference )
  {
    ((void (*)(void))ppAgileReference->lpVtbl->Release)();
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v27 = (IUnknown *)((char *)this + 40);
  v9 = *((_DWORD *)this + 12);
  v29 = v9;
  v10 = (__int64 *)((char *)this + 16);
  v11 = *((_QWORD *)this + 3);
  v12 = (unsigned __int64)&v28 < v11 && *v10 <= (unsigned __int64)&v28;
  v13 = *((_QWORD *)this + 4);
  if ( v12 )
  {
    v22 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)&v28 - *v10) >> 3);
    if ( v11 == v13 )
    {
      std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve((__int64 *)this + 2);
    }
    v23 = *v10;
    v24 = *((_QWORD *)this + 3);
    *(_OWORD *)v24 = *(_OWORD *)(*v10 + 40 * v22);
    *(_DWORD *)(v24 + 16) = *(_DWORD *)(v23 + 40 * v22 + 16);
    v25 = *(_QWORD *)(v23 + 40 * v22 + 24);
    *(_QWORD *)(v23 + 40 * v22 + 24) = 0LL;
    *(_QWORD *)(v24 + 24) = v25;
    *(_DWORD *)(v24 + 32) = *(_DWORD *)(v23 + 40 * v22 + 32);
    v19 = v30;
  }
  else
  {
    if ( v11 == v13 && !(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v13 - v11) >> 3)) )
    {
      v14 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v11 - *v10) >> 3);
      if ( v14 == 0x666666666666666LL )
      {
        std::_Xlength_error("vector<T> too long");
      }
      v15 = v14 + 1;
      v16 = 0xCCCCCCCCCCCCCCCDuLL * ((v13 - *v10) >> 3);
      v17 = 0LL;
      if ( 0x666666666666666LL - (v16 >> 1) >= v16 )
      {
        v17 = v16 + (v16 >> 1);
      }
      if ( v17 >= v15 )
      {
        v15 = v17;
      }
      std::vector<AgileProfferServiceImpl::ServiceItem>::_Reallocate((__int64 *)this + 2, v15);
    }
    v18 = *((_QWORD *)this + 3);
    *(_OWORD *)v18 = v6;
    *(_DWORD *)(v18 + 16) = v9;
    v19 = 0LL;
    *(_QWORD *)(v18 + 24) = v8;
    *(_DWORD *)(v18 + 32) = 0;
  }
  *((_QWORD *)this + 3) += 40LL;
  v20 = *((_DWORD *)this + 12);
  *((_DWORD *)this + 12) = v20 + 1;
  *a4 = v20;
  if ( this != (AgileProfferServiceImpl *)-40LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  }
  if ( v19 )
  {
    ((void (__fastcall *)(IAgileReference *))v19->lpVtbl->Release)(v19);
  }
  return 0LL;
}
