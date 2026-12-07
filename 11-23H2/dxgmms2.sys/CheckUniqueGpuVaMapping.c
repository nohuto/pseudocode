/*
 * XREFs of ?CheckUniqueGpuVaMapping@@YAJPEAU_VIDMM_GLOBAL_ALLOC@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callers:
 *     ?AddVaRangeToVad@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@PEAUVIDMM_MAPPED_VA_RANGE@@PEAU_LIST_ENTRY@@2@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CheckUniqueGpuVaMapping(struct _VIDMM_GLOBAL_ALLOC *a1, struct VIDMM_MAPPED_VA_RANGE *a2)
{
  unsigned __int64 *v3; // rbp
  char *v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // rsi
  unsigned __int64 v8; // r14
  char *v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned int v11; // r12d
  unsigned __int64 v13; // r8
  __int64 v14; // r11
  __int64 v15; // rcx
  __int64 v16; // r8
  char **v17; // rcx
  char **v18; // rax
  char **v19; // rcx
  char *v20; // rax

  v3 = (unsigned __int64 *)((char *)a1 + 368);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v5 = (char *)a1 + 168;
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  v6 = *((_QWORD *)a2 + 10);
  v7 = v6 & 0x7FFFFFFFFFFFFFFFLL;
  v8 = *((_QWORD *)a2 + 9);
  v9 = (char *)*((_QWORD *)a1 + 21);
  v10 = v6 >> 63;
  v11 = 0;
  while ( v9 != v5 )
  {
    v13 = *((_QWORD *)v9 + 4);
    if ( v8 + *((_QWORD *)a2 + 13) - *((_QWORD *)a2 + 12) <= v13 )
    {
      if ( !(_BYTE)v10 )
      {
        goto LABEL_4;
      }
LABEL_13:
      v17 = (char **)*((_QWORD *)v9 + 1);
      v18 = (char **)((char *)a2 + 40);
      if ( *v17 == v9 )
      {
        *v18 = v9;
        *((_QWORD *)a2 + 6) = v17;
        *v17 = (char *)v18;
        *((_QWORD *)v9 + 1) = v18;
        goto LABEL_4;
      }
LABEL_17:
      __fastfail(3u);
    }
    v14 = *((_QWORD *)v9 + 7);
    if ( v8 < v13 + *((_QWORD *)v9 + 8) - v14 && v7 != (*((_QWORD *)v9 + 5) & 0x7FFFFFFFFFFFFFFFLL) )
    {
      WdLogSingleEntry4(1LL, v14, *((_QWORD *)v9 + 8), *((_QWORD *)v9 + 5), v7);
      DxgkLogInternalTriageEvent(
        v15,
        0x40000LL,
        v16,
        (__int64)L"Attempt to map a different protection to a range with unique driver protection. Start: 0x%I64x End: 0x%"
                  "I64x Protection: 0x%I64x New protection: 0x%I64x",
        *((_QWORD *)v9 + 7),
        *((_QWORD *)v9 + 8),
        *((_QWORD *)v9 + 5),
        v7);
      v11 = -1073741811;
      goto LABEL_4;
    }
    if ( (_BYTE)v10 && v8 < v13 )
    {
      goto LABEL_13;
    }
    v9 = *(char **)v9;
  }
  if ( (_BYTE)v10 )
  {
    v19 = (char **)*((_QWORD *)v5 + 1);
    v20 = (char *)a2 + 40;
    if ( *v19 == v5 )
    {
      *(_QWORD *)v20 = v5;
      *((_QWORD *)a2 + 6) = v19;
      *v19 = v20;
      *((_QWORD *)v5 + 1) = v20;
      goto LABEL_4;
    }
    goto LABEL_17;
  }
LABEL_4:
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  return v11;
}
