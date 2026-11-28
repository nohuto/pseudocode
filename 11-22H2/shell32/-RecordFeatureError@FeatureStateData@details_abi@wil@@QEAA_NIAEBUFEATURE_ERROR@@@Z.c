/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x1802500B0
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x180250228 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800ACEE0 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180250444 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x1802512FC (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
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
  void *v14; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v15; // [rsp+38h] [rbp-C8h]
  _QWORD *v16; // [rsp+40h] [rbp-C0h]
  DirectUI *v17; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  int Buf1; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v20[256]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v21[8]; // [rsp+160h] [rbp+60h] BYREF

  v6 = v20;
  v14 = v20;
  v7 = v20;
  v15 = v20;
  v8 = v21;
  v16 = v21;
  v9 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( wil::details_abi::SerializedFailure::Serialize(a3, &v18, v20, 0x100uLL) )
    goto LABEL_5;
  if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v14, v18) )
  {
    v8 = v16;
    v6 = v14;
    if ( wil::details_abi::SerializedFailure::Serialize(a3, &v18, v14, (char *)v16 - (_BYTE *)v14) )
    {
      v9 = v17;
      v7 = v15;
LABEL_5:
      if ( &v6[v18] <= (_BYTE *)v8 )
        v7 = &v6[v18];
      AcquireSRWLockExclusive(SRWLock);
      Buf1 = a2;
      v12 = wil::details_abi::RawUsageIndex::RecordUsage(
              (wil::details_abi::RawUsageIndex *)&SRWLock[17],
              &Buf1,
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
  if ( v17 )
    DirectUI::HFree(v17, v10);
  return 0;
}
