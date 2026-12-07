/*
 * XREFs of ACPIBuildProcessDevicePhasePrx
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIBuildDevicePowerNodes
 *     ACPIWriteEventLogEntry
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_dLqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhasePrx(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  __int64 v4; // r15
  ULONG_PTR v5; // rdi
  __int64 v6; // rbp
  char v7; // bl
  unsigned int v9; // r14d
  __int64 v10; // r13
  __int64 *v11; // rdx
  const char *v12; // rax
  const char *v13; // rcx
  __int64 v14; // rdx
  int v16; // [rsp+20h] [rbp-58h]

  v4 = a1 + 80;
  v5 = *(_QWORD *)(a1 + 40);
  v6 = (unsigned int)(*(_DWORD *)(a1 + 28) - 19) >> 1;
  v7 = 0;
  v9 = 0;
  v10 = (unsigned int)(v6 + 1);
  *(_DWORD *)(a1 + 32) = 2 * v6 + 20;
  if ( *(_QWORD *)(v5 + 8 * v10 + 456) || *(_QWORD *)(v5 + 8 * v10 + 408) )
  {
    if ( !*(_QWORD *)(a1 + 56) )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  *(_QWORD *)(v5 + 8 * v10 + 456) = AMLIGetNamedChild(*(_QWORD **)(v5 + 760), *(_DWORD *)&aPs0Ps1Ps2[4 * v6]);
  v11 = *(__int64 **)(a1 + 56);
  if ( v11 )
  {
    if ( *(_WORD *)(v4 + 2) != 4 )
    {
      ACPIWriteEventLogEntry(-1073414128, 0LL, 0);
      goto LABEL_9;
    }
    v9 = ACPIBuildDevicePowerNodes(v5, v11, v4, v10);
LABEL_8:
    dword_1C006F938 = 0;
    pszDest = 0;
    FreeDataBuffs(v4, 1LL, a3);
  }
LABEL_9:
  v12 = (const char *)&qword_1C00622D0;
  v13 = (const char *)&qword_1C00622D0;
  if ( v5 )
  {
    v14 = *(_QWORD *)(v5 + 8);
    v7 = v5;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v12 = *(const char **)(v5 + 608);
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v13 = *(const char **)(v5 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&WPP_RECORDER_INITIALIZED,
      (__int64)a3,
      a4,
      v16,
      v6,
      v9,
      v7,
      v12,
      v13);
  }
  ACPIBuildCompleteMustSucceed(0LL, v9, 0LL, a1);
  return v9;
}
