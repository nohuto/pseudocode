/*
 * XREFs of RtlpLookupDynamicUserFunctionTable
 * Callers:
 *     RtlpLookupUserFunctionTable
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

unsigned __int64 __fastcall RtlpLookupDynamicUserFunctionTable(unsigned __int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // rsi
  signed __int64 *p_UserCetLogging; // rdi
  _DWORD *v7; // r9
  unsigned int v8; // ecx
  int v9; // r11d
  int v10; // r8d
  int v11; // r10d
  char *v12; // r12
  char *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  bool v16; // zf
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  __int128 v22; // [rsp+30h] [rbp-48h]

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->Process;
  if ( !*(_QWORD *)&Process[1].PrimaryGroup )
  {
    return 0LL;
  }
  --CurrentThread->SpecialApcDisable;
  p_UserCetLogging = (signed __int64 *)&Process[1].UserCetLogging;
  ExAcquirePushLockSharedEx((PULONG_PTR)&Process[1].UserCetLogging, 0);
  v7 = *(_DWORD **)&Process[1].PrimaryGroup;
  if ( !v7
    || *v7 == 1
    || ((KiSpeculationFeatures & 0x20000000000LL) == 0 ? (v8 = 0) : (v8 = dword_140C65940 << 12),
        v9 = 1,
        v10 = *v7 - 1,
        v10 < 1) )
  {
LABEL_20:
    if ( _InterlockedCompareExchange64(p_UserCetLogging, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(p_UserCetLogging);
    }
    KeAbPostRelease((ULONG_PTR)p_UserCetLogging);
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v15, v14);
    }
    return 0LL;
  }
  while ( 1 )
  {
    v11 = (v9 + v10) >> 1;
    v12 = *(char **)&v7[6 * v11 + 6];
    v13 = &v12[v7[6 * v11 + 8]];
    if ( a1 < (unsigned __int64)v12 )
    {
      if ( !v11 )
      {
        goto LABEL_20;
      }
      v10 = v11 - 1;
      goto LABEL_19;
    }
    if ( a1 > 0x7FFFFFFEFFFFLL && v8 )
    {
      if ( a1 < (unsigned __int64)v13 )
      {
        break;
      }
      if ( a1 < (unsigned __int64)&v13[v8] && v12 != PsNtosImageBase && v12 != PsHalImageBase )
      {
        *(_QWORD *)&v22 = &RtlRetpolineStubsFunctionTable;
        goto LABEL_28;
      }
    }
    if ( a1 < (unsigned __int64)v13 )
    {
      break;
    }
    v9 = v11 + 1;
LABEL_19:
    if ( v10 < v9 )
    {
      goto LABEL_20;
    }
  }
  v22 = *(_OWORD *)&v7[6 * v11 + 4];
  v8 = *(_QWORD *)&v7[6 * v11 + 8];
  v13 = *(char **)&v7[6 * v11 + 6];
LABEL_28:
  *(_QWORD *)(a2 + 8) = v13;
  *(_DWORD *)(a2 + 16) = v8;
  if ( _InterlockedCompareExchange64(p_UserCetLogging, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(p_UserCetLogging);
  }
  KeAbPostRelease((ULONG_PTR)p_UserCetLogging);
  v16 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v16 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(1LL, v18);
  }
  v19 = *(_QWORD *)(v22 + 16);
  *(_QWORD *)a2 = v19;
  v20 = (unsigned int)(12 * *(_DWORD *)(v22 + 84));
  *(_DWORD *)(a2 + 20) = v20;
  if ( (_DWORD)v20 )
  {
    if ( (v19 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v21 = v19 + v20;
    if ( v21 > 0x7FFFFFFF0000LL || v21 < v19 )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  return v19;
}
