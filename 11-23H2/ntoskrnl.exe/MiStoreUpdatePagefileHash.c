/*
 * XREFs of MiStoreUpdatePagefileHash
 * Callers:
 *     MiStoreWriteModifiedPages
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiGetPagingFileOffset
 *     MiLockPageInline
 *     MiMapPageFileHash
 */

void __fastcall MiStoreUpdatePagefileHash(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // edx
  _QWORD *v5; // r13
  unsigned int v6; // edi
  int v7; // esi
  __int64 v8; // r12
  unsigned int v9; // ebx
  __int64 v10; // r10
  unsigned int v11; // ebp
  int v12; // r14d
  int v13; // r15d
  __int64 v14; // r13
  unsigned __int8 v15; // dl
  int PagingFileOffset; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
  __int64 v22; // [rsp+30h] [rbp-58h]
  int v23; // [rsp+90h] [rbp+8h]
  unsigned __int8 v24; // [rsp+98h] [rbp+10h]

  v4 = 0;
  v5 = (_QWORD *)(a3 + 48);
  v6 = 0;
  v23 = 0;
  v7 = 0;
  v22 = a3 + 48;
  v8 = 0LL;
  v9 = 0;
  v10 = a3;
  v11 = 16;
  if ( a4 )
  {
    do
    {
      if ( *v5 == qword_140C697B8 )
      {
        v12 = 16;
        v13 = v7;
      }
      else
      {
        v14 = 48LL * *v5 - 0x220000000000LL;
        v15 = MiLockPageInline(v14);
        v24 = v15;
        if ( (*(_QWORD *)(v14 + 16) & 4) != 0 )
        {
          v12 = (unsigned __int8)HIBYTE(*(_WORD *)(v14 + 16)) >> 4;
          PagingFileOffset = MiGetPagingFileOffset(v14 + 16);
          v15 = v24;
          v13 = PagingFileOffset;
        }
        else
        {
          v12 = 16;
          v13 = v7;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v15 <= 0xFu && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v20 = ~(unsigned __int16)(-1LL << (v15 + 1));
            v21 = (v20 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v20;
            if ( v21 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v24);
        v4 = v23;
        v10 = a3;
        if ( !v8 )
        {
          v8 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FFLL));
        }
        v5 = (_QWORD *)v22;
      }
      if ( v11 == v12 && v13 == v7 )
      {
        ++v6;
      }
      else
      {
        if ( v11 != 16 )
        {
          MiMapPageFileHash(*(_QWORD *)(v8 + 8LL * v11 + 17056), v10, v9 - v6, v4, v6);
        }
        v4 = v13;
        v11 = v12;
        v23 = v13;
        v7 = v13;
        v6 = 1;
      }
      v10 = a3;
      ++v5;
      ++v9;
      v22 = (__int64)v5;
      ++v7;
    }
    while ( v9 < a4 );
    if ( v11 != 16 )
    {
      MiMapPageFileHash(*(_QWORD *)(v8 + 8LL * v11 + 17056), a3, v9 - v6, v4, v6);
    }
  }
}
