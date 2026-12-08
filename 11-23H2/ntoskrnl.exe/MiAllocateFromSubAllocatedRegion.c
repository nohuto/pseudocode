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
  bool v16; // zf
  void *v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // ebx
  int NewSubAllocatedRegion; // esi
  __int64 v24; // rcx
  _QWORD *v25; // rax
  __int16 v26; // [rsp+B0h] [rbp+8h] BYREF
  __int16 v27; // [rsp+B2h] [rbp+Ah]
  __int64 v28; // [rsp+B8h] [rbp+10h]
  unsigned __int64 *v29; // [rsp+C0h] [rbp+18h]
  int v30; // [rsp+C8h] [rbp+20h] BYREF
  int v31; // [rsp+CCh] [rbp+24h]

  v31 = HIDWORD(a4);
  v29 = a3;
  v28 = a2;
  v27 = HIWORD(a1);
  v30 = 0;
  v4 = 0LL;
  v26 = 0;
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
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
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
          v24 = *v11;
          if ( *(_QWORD **)(*v11 + 8LL) != v11 || (v25 = (_QWORD *)v11[1], (_QWORD *)*v25 != v11) )
          {
            __fastfail(3u);
          }
          *v25 = v24;
          *(_QWORD *)(v24 + 8) = v25;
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
        v16 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v16
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        return (unsigned int)NewSubAllocatedRegion;
      }
    }
    MiReferenceVad(v4);
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    MiLockVad((__int64)CurrentThread, v4);
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( (unsigned int)MiVadDeleted(v4) )
    {
      MiUnlockAndDereferenceVad(v17);
      return 3221225738LL;
    }
    v18 = v28;
    MiCommitExistingVad((ULONG_PTR)v17, v5, v28, (*(_DWORD *)(v4 + 48) >> 7) & 0x1F, 0, 0LL, 0, 0, 0LL, &v30, &v26);
    v21 = v20;
    if ( v20 < 0 )
    {
      MiFreeToSubAllocatedRegion((_QWORD *)v4, v19, v5, v18);
    }
    else
    {
      MiUnlockAndDereferenceVad((PVOID)v4);
      *v29 = v5;
    }
    return v21;
  }
}
