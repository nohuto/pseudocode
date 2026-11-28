/*
 * XREFs of ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x180133004
 * Callers:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800167F4 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180131068 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?insert@heap_buffer@details_abi@wil@@QEAA_NPEAX0_K@Z @ 0x180132F5C (-insert@heap_buffer@details_abi@wil@@QEAA_NPEAX0_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1801331F4 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared.c)
 *     ReleaseSRWLockShared_0 @ 0x18016D3AC (ReleaseSRWLockShared_0.c)
 */

void __fastcall wil::details::feature_reporting_tracker::record_aggregate(
        _RTL_SRWLOCK *this,
        struct wil::details::ReportAggregateValue *a2)
{
  _RTL_SRWLOCK *v4; // r14
  volatile signed __int32 *Ptr; // rax
  _DWORD *v6; // rdi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r10
  volatile signed __int32 *v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r10
  PSRWLOCK v12; // [rsp+20h] [rbp-28h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+28h] [rbp-20h] BYREF

  wil::AcquireSRWLockShared(&v12, this + 6);
  v4 = this + 7;
  Ptr = (volatile signed __int32 *)this[7].Ptr;
  v6 = (_DWORD *)((char *)a2 + 8);
  v7 = ((char *)this[8].Ptr - (char *)Ptr) >> 4;
  if ( v7 )
  {
    v8 = *(_QWORD *)a2;
    do
    {
      if ( *(_QWORD *)&Ptr[4 * (v7 >> 1)] < v8 || *(_QWORD *)&Ptr[4 * (v7 >> 1)] == v8 && Ptr[4 * (v7 >> 1) + 2] < *v6 )
      {
        Ptr += 4 * (v7 >> 1) + 4;
        v7 += -1LL - (v7 >> 1);
      }
      else
      {
        v7 >>= 1;
      }
    }
    while ( v7 );
  }
  if ( Ptr != this[8].Ptr && *(_QWORD *)Ptr == *(_QWORD *)a2 && *((_DWORD *)Ptr + 2) == *v6 )
  {
    _InterlockedIncrement(Ptr + 3);
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
      &v12,
      0LL);
    wil::AcquireSRWLockExclusive(&SRWLock, this + 6);
    v9 = (volatile signed __int32 *)v4->Ptr;
    v10 = ((char *)this[8].Ptr - (char *)v4->Ptr) >> 4;
    if ( v10 )
    {
      v11 = *(_QWORD *)a2;
      do
      {
        if ( *(_QWORD *)&v9[4 * (v10 >> 1)] < v11
          || *(_QWORD *)&v9[4 * (v10 >> 1)] == v11 && v9[4 * (v10 >> 1) + 2] < *v6 )
        {
          v9 += 4 * (v10 >> 1) + 4;
          v10 += -1LL - (v10 >> 1);
        }
        else
        {
          v10 >>= 1;
        }
      }
      while ( v10 );
    }
    if ( v9 != this[8].Ptr && *(_QWORD *)v9 == *(_QWORD *)a2 && *((_DWORD *)v9 + 2) == *v6 )
    {
      _InterlockedIncrement(v9 + 3);
    }
    else
    {
      *((_DWORD *)a2 + 3) = 1;
      wil::details_abi::heap_buffer::insert(&this[7].Ptr, (char *)v9, a2, 0x10uLL);
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
  if ( v12 )
    ReleaseSRWLockShared_0(v12);
}
