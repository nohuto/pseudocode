/*
 * XREFs of ?HampManagerInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callers:
 *     ?RmpInitializeAllModules@@YAXPEAU_RM_RUNTIME_CONFIGURATION@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?HampHostIdStoreInitialize@@YAXPEAU_TP_CALLBACK_ENVIRON_V3@@PEAU_HAM_HOSTID_STORE@@@Z
 *     ?HampSystemGetQuiesceSerializationConfig@@YA?AW4_HAM_QUIESCE_SERIALIZATION@@XZ
 *     CempLockInitialize
 *     CemRcTableInitialize
 *     memset_0
 */

void __fastcall HampManagerInitialize(PRTL_SRWLOCK SRWLock)
{
  PRTL_SRWLOCK v2; // rbx
  __int64 v3; // rbp
  __int64 v4; // rdx
  __int64 v5; // rcx

  memset_0(SRWLock, 0, 0x448uLL);
  *(__m128i *)&HampNextHandleValues = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  xmmword_1800DC500 = *(_OWORD *)&HampNextHandleValues;
  unk_1800DC510 = *(_OWORD *)&HampNextHandleValues;
  xmmword_1800DC520 = *(_OWORD *)&HampNextHandleValues;
  LODWORD(SRWLock[122].Ptr) = 3;
  SRWLock[123].Ptr = 0LL;
  SRWLock[124].Ptr = 0LL;
  SRWLock[125].Ptr = 0LL;
  SRWLock[126].Ptr = 0LL;
  SRWLock[127].Ptr = 0LL;
  SRWLock[128].Ptr = 0LL;
  LODWORD(SRWLock[129].Ptr) = 0;
  HIDWORD(SRWLock[129].Ptr) = 1;
  LODWORD(SRWLock[130].Ptr) = 72;
  *(_OWORD *)&SRWLock->Ptr = 0LL;
  RtlInitializeSRWLock(SRWLock);
  LODWORD(SRWLock[1].Ptr) = 0;
  v2 = SRWLock + 2;
  v3 = 7LL;
  do
  {
    CemRcTableInitialize((__int64)HampClientDestroy, (__int64)v2);
    v2 += 6;
    --v3;
  }
  while ( v3 );
  CemRcTableInitialize((__int64)HampActDestroy, (__int64)&SRWLock[55]);
  memset_0(&SRWLock[44], 0, 0x58uLL);
  CemRcTableInitialize((__int64)HampSessionDestroy, (__int64)&SRWLock[49]);
  SRWLock[63].Ptr = &SRWLock[62];
  SRWLock[62].Ptr = &SRWLock[62];
  memset_0(&SRWLock[71], 0, 0x78uLL);
  SRWLock[70].Ptr = SRWLock;
  HIDWORD(SRWLock[82].Ptr) = 300000;
  LODWORD(SRWLock[83].Ptr) = 30000;
  BYTE5(SRWLock[84].Ptr) = 0;
  SRWLock[75].Ptr = 0LL;
  SRWLock[78].Ptr = 0LL;
  SRWLock[76].Ptr = 0LL;
  SRWLock[77].Ptr = 0LL;
  SRWLock[74].Ptr = SRWLock;
  *(_OWORD *)&SRWLock[66].Ptr = 0LL;
  *(_OWORD *)&SRWLock[68].Ptr = 0LL;
  memset_0(&SRWLock[87], 0, 0x68uLL);
  SRWLock[86].Ptr = SRWLock;
  CemRcTableInitialize((__int64)HampWakeContextQueueDestroy, (__int64)&SRWLock[90]);
  SRWLock[96].Ptr = 0LL;
  SRWLock[97].Ptr = 0LL;
  CempLockInitialize((__int64)&SRWLock[88]);
  LODWORD(SRWLock[98].Ptr) = 10000;
  HIDWORD(SRWLock[98].Ptr) = 10000;
  HampHostIdStoreInitialize((struct _TP_CALLBACK_ENVIRON_V3 *)&SRWLock[122], (struct _HAM_HOSTID_STORE *)&SRWLock[100]);
  SRWLock[132].Ptr = &SRWLock[131];
  SRWLock[131].Ptr = &SRWLock[131];
  *(_OWORD *)&SRWLock[114].Ptr = xmmword_1800BC4E8;
  *(_OWORD *)&SRWLock[116].Ptr = xmmword_1800BC4F8;
  LODWORD(SRWLock[134].Ptr) = 900000;
  *(_OWORD *)&SRWLock[118].Ptr = xmmword_1800BC508;
  LODWORD(SRWLock[136].Ptr) ^= (LODWORD(SRWLock[136].Ptr) ^ HampSystemGetQuiesceSerializationConfig(v5, v4)) & 3;
}
