/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x18013199C
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x180131B10 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180043488 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180073CB4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18008A608 (-MemoryFree@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1heap_buffer@details_abi@wil@@QEAA@XZ @ 0x180130F0C (--1heap_buffer@details_abi@wil@@QEAA@XZ.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x1801327B4 (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 */

bool __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        _RTL_SRWLOCK *this,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  _BYTE *v4; // rdi
  _BYTE *v7; // rsi
  void *v8; // rbx
  _QWORD *v9; // r14
  bool v10; // di
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  void *v13; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE *v14; // [rsp+40h] [rbp-C0h]
  _QWORD *v15; // [rsp+48h] [rbp-B8h]
  void *v16; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[256]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v20[8]; // [rsp+170h] [rbp+70h] BYREF

  v4 = v19;
  v13 = v19;
  v7 = v19;
  v8 = 0LL;
  v14 = v19;
  v17 = 0LL;
  v9 = v20;
  v15 = v20;
  v16 = 0LL;
  if ( !wil::details_abi::SerializedFailure::Serialize(a3, &v17, v19, 0x100uLL) )
  {
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v13, v17)
      || (v4 = v13, v9 = v15, !wil::details_abi::SerializedFailure::Serialize(a3, &v17, v13, (char *)v15 - (_BYTE *)v13)) )
    {
      wil::details_abi::heap_buffer::~heap_buffer((wil::details_abi::heap_buffer *)&v13);
      return 0;
    }
    v8 = v16;
    v7 = v14;
  }
  if ( &v4[v17] <= (_BYTE *)v9 )
    v7 = &v4[v17];
  wil::AcquireSRWLockExclusive(&SRWLock, this);
  v18[0] = a2;
  v10 = wil::details_abi::RawUsageIndex::RecordUsage(
          (wil::details_abi::RawUsageIndex *)&this[17],
          v18,
          4uLL,
          v4,
          v7 - v4,
          1u);
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  if ( v8 )
    MemoryFree(v8);
  return v10;
}
