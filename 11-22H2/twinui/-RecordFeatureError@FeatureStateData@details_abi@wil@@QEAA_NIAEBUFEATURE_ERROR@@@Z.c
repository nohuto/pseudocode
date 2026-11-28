/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x180148678
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x1801487F0 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180037718 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092F84 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180148B1C (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x18014984C (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 */

bool __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        PSRWLOCK SRWLock,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  _BYTE *v6; // rdi
  _BYTE *v7; // rsi
  _QWORD *v8; // r14
  DirectUI *v9; // rbx
  void *v10; // rdx
  void *v11; // rdx
  bool v12; // di
  unsigned __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  void *v16; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v17; // [rsp+48h] [rbp-B8h]
  _QWORD *v18; // [rsp+50h] [rbp-B0h]
  DirectUI *v19; // [rsp+58h] [rbp-A8h]
  _BYTE v20[256]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v21[8]; // [rsp+160h] [rbp+60h] BYREF

  v6 = v20;
  v16 = v20;
  v7 = v20;
  v17 = v20;
  v8 = v21;
  v18 = v21;
  v9 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  if ( wil::details_abi::SerializedFailure::Serialize(a3, &v14, v20, 0x100uLL) )
    goto LABEL_5;
  if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v16, v14) )
  {
    v8 = v18;
    v6 = v16;
    if ( wil::details_abi::SerializedFailure::Serialize(a3, &v14, v16, (char *)v18 - (_BYTE *)v16) )
    {
      v9 = v19;
      v7 = v17;
LABEL_5:
      if ( &v6[v14] <= (_BYTE *)v8 )
        v7 = &v6[v14];
      AcquireSRWLockExclusive(SRWLock);
      v15 = a2;
      v12 = wil::details_abi::RawUsageIndex::RecordUsage(
              (wil::details_abi::RawUsageIndex *)&SRWLock[17],
              &v15,
              4uLL,
              v6,
              v7 - v6,
              1u);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      if ( v9 )
        DirectUI::HFree(v9, v11);
      return v12;
    }
  }
  if ( v19 )
    DirectUI::HFree(v19, v10);
  return 0;
}
