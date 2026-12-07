/*
 * XREFs of MiAllocateFromSubAllocatedRegion
 * Callers:
 *     MiCreatePebOrTeb
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     LOCK_ADDRESS_SPACE
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiAllocateNewSubAllocatedRegion
 *     MiCommitExistingVad
 *     MiFreeToSubAllocatedRegion
 *     MiLockVad
 *     MiReferenceVad
 *     MiUnlockAndDereferenceVad
 *     MiVadDeleted
 *     RtlFindClearBitsAndSetEx
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiAllocateFromSubAllocatedRegion(int a1, __int64 a2, unsigned __int64 *a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rbp
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int64 v7; // r13
  __int64 Process; // r14
  __int64 v9; // r12
  _QWORD *v10; // r12
  _QWORD *v11; // rsi
  unsigned __int64 ClearBitsAndSet; // rax
  unsigned __int64 v13; // rdx
  int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  bool v18; // zf
  void *v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rdx
  int v22; // eax
  unsigned int v23; // ebx
  int NewSubAllocatedRegion; // esi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int16 v32; // [rsp+B0h] [rbp+8h] BYREF
  __int16 v33; // [rsp+B2h] [rbp+Ah]
  __int64 v34; // [rsp+B8h] [rbp+10h]
  unsigned __int64 *v35; // [rsp+C0h] [rbp+18h]
  int v36; // [rsp+C8h] [rbp+20h] BYREF
  int v37; // [rsp+CCh] [rbp+24h]

  v37 = HIDWORD(a4);
  v35 = a3;
  v34 = a2;
  v33 = HIWORD(a1);
  v36 = 0;
  v4 = 0LL;
  v32 = 0;
  v5 = 0LL;
  *a3 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v7 = (unsigned __int64)(a2 + 4095) >> 12;
  Process = (__int64)CurrentThread->ApcState.Process;
  v9 = *(_QWORD *)(Process + 1680);
  --CurrentThread->SpecialApcDisable;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
  if ( (*(_DWORD *)(Process + 1124) & 0x20) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    v18 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v18 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v27, v26);
    }
    return 3221225738LL;
  }
  else
  {
    v10 = (_QWORD *)(v9 + 312);
    while ( 1 )
    {
      LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
      v11 = (_QWORD *)*v10;
      if ( (_QWORD *)*v10 != v10 )
      {
        while ( 1 )
        {
          ClearBitsAndSet = RtlFindClearBitsAndSetEx(v11 - 2, v7, (unsigned __int64)*((unsigned int *)v11 + 8) >> 2);
          v13 = ClearBitsAndSet;
          if ( ClearBitsAndSet != -1LL )
          {
            break;
          }
          v11 = (_QWORD *)*v11;
          if ( v11 == v10 )
          {
            goto LABEL_7;
          }
        }
        *((_DWORD *)v11 + 6) += v7;
        v14 = v11[4] & 3 | (4 * (ClearBitsAndSet + v7));
        v15 = *((_DWORD *)v11 + 6);
        *((_DWORD *)v11 + 8) = v14;
        if ( v15 >= *((_DWORD *)v11 + 7) )
        {
          v28 = *v11;
          if ( *(_QWORD **)(*v11 + 8LL) != v11 || (v29 = (_QWORD *)v11[1], (_QWORD *)*v29 != v11) )
          {
            __fastfail(3u);
          }
          *v29 = v28;
          *(_QWORD *)(v28 + 8) = v29;
          *v11 = 0LL;
        }
        v4 = v11[2];
        v5 = (v13 << 12)
           + ((*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32)) << 12);
      }
LABEL_7:
      UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
      if ( v4 )
      {
        break;
      }
      NewSubAllocatedRegion = MiAllocateNewSubAllocatedRegion(0, v7);
      if ( NewSubAllocatedRegion < 0 )
      {
        UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
        v18 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v18
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(v31, v30);
        }
        return (unsigned int)NewSubAllocatedRegion;
      }
    }
    MiReferenceVad(v4);
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    MiLockVad((__int64)CurrentThread, v4);
    v18 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v18 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v17, v16);
    }
    if ( (unsigned int)MiVadDeleted(v4) )
    {
      MiUnlockAndDereferenceVad(v19);
      return 3221225738LL;
    }
    v20 = v34;
    MiCommitExistingVad((ULONG_PTR)v19, v5, v34, (*(_DWORD *)(v4 + 48) >> 7) & 0x1F, 0, 0LL, 0, 0, 0LL, &v36, &v32);
    v23 = v22;
    if ( v22 < 0 )
    {
      MiFreeToSubAllocatedRegion((_QWORD *)v4, v21, v5, v20);
    }
    else
    {
      MiUnlockAndDereferenceVad((PVOID)v4);
      *v35 = v5;
    }
    return v23;
  }
}
