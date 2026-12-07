/*
 * XREFs of ?HampManagerInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callers:
 *     ?RmpInitializeAllModules@@YAXPEAU_RM_RUNTIME_CONFIGURATION@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?HampSystemGetQuiesceSerializationConfig@@YA?AW4_HAM_QUIESCE_SERIALIZATION@@XZ
 *     ?HamRcRootInitialize@@YAXP6AXPEAU_CEM_RC_OBJECT@@@ZPEAU_HAM_RC_TREE_ROOT@@@Z
 *     CempLockInitialize
 *     CemRcTableInitialize
 *     memset_0
 */

void __fastcall HampManagerInitialize(struct _HOST_ACTIVITY_MANAGER *a1)
{
  char *v2; // rbx
  __int64 v3; // rbp
  __int64 v4; // rdx
  __int64 v5; // rcx

  memset_0(a1, 0, 0x448uLL);
  *(__m128i *)&HampNextHandleValues = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  xmmword_1800EA4F0 = *(_OWORD *)&HampNextHandleValues;
  xmmword_1800EA500 = *(_OWORD *)&HampNextHandleValues;
  xmmword_1800EA510 = *(_OWORD *)&HampNextHandleValues;
  *((_DWORD *)a1 + 244) = 3;
  *((_QWORD *)a1 + 123) = 0LL;
  *((_QWORD *)a1 + 124) = 0LL;
  *((_QWORD *)a1 + 125) = 0LL;
  *((_QWORD *)a1 + 126) = 0LL;
  *((_QWORD *)a1 + 127) = 0LL;
  *((_QWORD *)a1 + 128) = 0LL;
  *((_DWORD *)a1 + 258) = 0;
  *((_DWORD *)a1 + 259) = 1;
  *((_DWORD *)a1 + 260) = 72;
  CempLockInitialize((__int64)a1);
  v2 = (char *)a1 + 16;
  v3 = 7LL;
  do
  {
    CemRcTableInitialize((__int64)HampClientDestroy, (__int64)v2);
    v2 += 48;
    --v3;
  }
  while ( v3 );
  CemRcTableInitialize((__int64)HampActDestroy, (__int64)a1 + 440);
  HamRcRootInitialize(
    (void (*)(struct _CEM_RC_OBJECT *))HampSessionDestroy,
    (struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 352));
  *((_QWORD *)a1 + 63) = (char *)a1 + 496;
  *((_QWORD *)a1 + 62) = (char *)a1 + 496;
  memset_0((char *)a1 + 568, 0, 0x78uLL);
  *((_QWORD *)a1 + 70) = a1;
  *((_DWORD *)a1 + 165) = 300000;
  *((_DWORD *)a1 + 166) = 30000;
  *((_BYTE *)a1 + 677) = 0;
  *((_QWORD *)a1 + 75) = 0LL;
  *((_QWORD *)a1 + 78) = 0LL;
  *((_QWORD *)a1 + 76) = 0LL;
  *((_QWORD *)a1 + 77) = 0LL;
  *((_QWORD *)a1 + 74) = a1;
  *((_OWORD *)a1 + 33) = 0LL;
  *((_OWORD *)a1 + 34) = 0LL;
  memset_0((char *)a1 + 696, 0, 0x68uLL);
  *((_QWORD *)a1 + 86) = a1;
  CemRcTableInitialize((__int64)HampWakeContextQueueDestroy, (__int64)a1 + 720);
  *((_QWORD *)a1 + 96) = 0LL;
  *((_QWORD *)a1 + 97) = 0LL;
  CempLockInitialize((__int64)a1 + 704);
  *((_DWORD *)a1 + 196) = 10000;
  *((_DWORD *)a1 + 197) = 10000;
  memset_0((char *)a1 + 800, 0, 0x70uLL);
  CempLockInitialize((__int64)a1 + 800);
  HamRcRootInitialize(
    (void (*)(struct _CEM_RC_OBJECT *))HampHostIdStoreSessionDestroy,
    (struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 816));
  *((_QWORD *)a1 + 113) = (char *)a1 + 976;
  *((_QWORD *)a1 + 132) = (char *)a1 + 1048;
  *((_QWORD *)a1 + 131) = (char *)a1 + 1048;
  *((_OWORD *)a1 + 57) = xmmword_1800C6E00;
  *((_OWORD *)a1 + 58) = xmmword_1800C6E10;
  *((_DWORD *)a1 + 268) = 900000;
  *((_OWORD *)a1 + 59) = xmmword_1800C6E20;
  *((_DWORD *)a1 + 272) ^= ((unsigned __int8)HampSystemGetQuiesceSerializationConfig(v5, v4) ^ (unsigned __int8)*((_DWORD *)a1 + 272)) & 3;
}
