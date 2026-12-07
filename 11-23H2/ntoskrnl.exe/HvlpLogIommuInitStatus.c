/*
 * XREFs of HvlpLogIommuInitStatus
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     HvlpWriteEventLog
 */

int HvlpLogIommuInitStatus()
{
  PHYSICAL_ADDRESS *v0; // rbx
  PHYSICAL_ADDRESS *v1; // rdi
  __int64 v2; // rax
  __m256i v4; // [rsp+28h] [rbp-E0h] BYREF
  __m256i v5; // [rsp+48h] [rbp-C0h] BYREF
  int v6; // [rsp+68h] [rbp-A0h]
  __int128 v7; // [rsp+70h] [rbp-98h] BYREF
  __int128 v8; // [rsp+80h] [rbp-88h] BYREF
  __int128 v9; // [rsp+90h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-60h] BYREF
  __int8 *v11; // [rsp+B8h] [rbp-50h]
  __int64 v12; // [rsp+C0h] [rbp-48h]
  char *v13; // [rsp+C8h] [rbp-40h]
  __int64 v14; // [rsp+D0h] [rbp-38h]
  __int128 *v15; // [rsp+D8h] [rbp-30h]
  __int64 v16; // [rsp+E0h] [rbp-28h]
  char *v17; // [rsp+E8h] [rbp-20h]
  __int64 v18; // [rsp+F0h] [rbp-18h]
  __int128 *v19; // [rsp+F8h] [rbp-10h]
  __int64 v20; // [rsp+100h] [rbp-8h]
  char *v21; // [rsp+108h] [rbp+0h]
  __int64 v22; // [rsp+110h] [rbp+8h]
  _BYTE v23[16]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v24[2064]; // [rsp+128h] [rbp+20h] BYREF

  v6 = 0;
  memset(&v5.m256i_u64[1], 0, 24);
  v5.m256i_i32[0] = 0;
  memset(&v4.m256i_u64[1], 0, 24);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v0 = HvlpAcquireHypercallPage((__int64)&v5.m256i_i64[1], 1, (__int64)v23, 8LL);
  v1 = HvlpAcquireHypercallPage((__int64)&v4.m256i_i64[1], 2, (__int64)v24, 1032LL);
  v0->LowPart = 5;
  if ( !(unsigned __int16)HvcallInitiateHypercall(123) )
  {
    v7 = *(_OWORD *)&v1->LowPart;
    v8 = *(_OWORD *)&v1[2].LowPart;
    v9 = *(_OWORD *)&v1[4].LowPart;
  }
  HvlpReleaseHypercallPage((__int64)&v4.m256i_i64[1]);
  HvlpReleaseHypercallPage((__int64)&v5.m256i_i64[1]);
  v4.m256i_i32[0] = (unsigned __int8)v7;
  *(_QWORD *)&UserData.Size = 4LL;
  UserData.Ptr = (ULONGLONG)&v4;
  v4.m256i_i32[1] = BYTE1(v7);
  v11 = &v4.m256i_i8[4];
  v13 = (char *)&v7 + 8;
  v15 = &v8;
  v17 = (char *)&v8 + 8;
  v19 = &v9;
  v21 = (char *)&v9 + 8;
  v12 = 4LL;
  v14 = 8LL;
  v16 = 8LL;
  v18 = 8LL;
  v20 = 8LL;
  v22 = 8LL;
  HvlpWriteEventLog(&HV_EVENTLOG_IOMMU_INIT, 7u, &UserData);
  v2 = v9;
  if ( (_DWORD)v9 )
  {
    *(_QWORD *)&UserData.Size = 8LL;
    UserData.Ptr = (ULONGLONG)&v9;
    HvlpWriteEventLog(&HV_EVENTLOG_IOMMU_INIT_ERROR, 1u, &UserData);
    v2 = v9;
  }
  if ( BYTE1(v7) && *((_QWORD *)&v7 + 1) == 1LL && v2 )
  {
    LODWORD(v2) = HvlpWriteEventLog(&HV_EVENTLOG_IOMMU_INIT_POLICY_ENABLE, 0, 0LL);
  }
  return v2;
}
