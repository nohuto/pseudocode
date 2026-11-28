/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x1801EF378
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x1801EF4E0 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006A49C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800839CC (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1801EF5DC (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x1801F00EC (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 */

bool __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        RTL_SRWLOCK *this,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  _BYTE *v6; // rbx
  _BYTE *v7; // rsi
  _QWORD *v8; // r14
  DirectUI *v9; // rdi
  void *v10; // rdx
  bool v11; // bl
  void *v12; // rdx
  RTL_SRWLOCK *v14; // [rsp+30h] [rbp-D0h] BYREF
  void *v15; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE *v16; // [rsp+40h] [rbp-C0h]
  _QWORD *v17; // [rsp+48h] [rbp-B8h]
  DirectUI *v18; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v20[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[256]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v22[8]; // [rsp+170h] [rbp+70h] BYREF

  v6 = v21;
  v15 = v21;
  v7 = v21;
  v16 = v21;
  v8 = v22;
  v17 = v22;
  v9 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( wil::details_abi::SerializedFailure::Serialize(a3, &v19, v21, 0x100uLL) )
    goto LABEL_5;
  if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v15, v19) )
  {
    v8 = v17;
    v6 = v15;
    if ( wil::details_abi::SerializedFailure::Serialize(a3, &v19, v15, (char *)v17 - (_BYTE *)v15) )
    {
      v9 = v18;
      v7 = v16;
LABEL_5:
      if ( &v6[v19] <= (_BYTE *)v8 )
        v7 = &v6[v19];
      wil::AcquireSRWLockExclusive(&v14, this);
      v20[0] = a2;
      v11 = wil::details_abi::RawUsageIndex::RecordUsage(
              (wil::details_abi::RawUsageIndex *)&this[17],
              v20,
              4uLL,
              v6,
              v7 - v6,
              1u);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
      if ( v9 )
        DirectUI::HFree(v9, v12);
      return v11;
    }
  }
  if ( v18 )
    DirectUI::HFree(v18, v10);
  return 0;
}
