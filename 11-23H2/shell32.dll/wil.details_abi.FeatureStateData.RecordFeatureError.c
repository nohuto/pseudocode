/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z
 *     __security_check_cookie
 */

char __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        PSRWLOCK SRWLock,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  _OWORD *v6; // rdi
  char *v7; // rsi
  _QWORD *v8; // r14
  DirectUI *v9; // rbx
  void *v10; // rdx
  void *v11; // rdx
  char v12; // di
  void *v14; // [rsp+30h] [rbp-D0h] BYREF
  char *v15; // [rsp+38h] [rbp-C8h]
  _QWORD *v16; // [rsp+40h] [rbp-C0h]
  DirectUI *v17; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  int Buf1; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v20[16]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v21[8]; // [rsp+160h] [rbp+60h] BYREF

  v6 = v20;
  v14 = v20;
  v7 = (char *)v20;
  v15 = (char *)v20;
  v8 = v21;
  v16 = v21;
  v9 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( wil::details_abi::SerializedFailure::Serialize(a3, &v18, v20, 0x100uLL) )
  {
    goto LABEL_5;
  }
  if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v14, v18) )
  {
    v8 = v16;
    v6 = v14;
    if ( wil::details_abi::SerializedFailure::Serialize(a3, &v18, v14, (char *)v16 - (_BYTE *)v14) )
    {
      v9 = v17;
      v7 = v15;
LABEL_5:
      if ( (_QWORD *)((char *)v6 + v18) <= v8 )
      {
        v7 = (char *)v6 + v18;
      }
      AcquireSRWLockExclusive(SRWLock);
      Buf1 = a2;
      v12 = wil::details_abi::RawUsageIndex::RecordUsage(
              (DirectUI **)&SRWLock[17],
              &Buf1,
              4uLL,
              v6,
              v7 - (char *)v6,
              1u);
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
      }
      if ( v9 )
      {
        DirectUI::HFree(v9, v11);
      }
      return v12;
    }
  }
  if ( v17 )
  {
    DirectUI::HFree(v17, v10);
  }
  return 0;
}
