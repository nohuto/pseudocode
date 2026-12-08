/*
 * XREFs of ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ?AssignNull@DXGALLOCATIONREFERENCE@@QEAAXXZ
 *     ?Blt@BLTENTRY@@QEAAJXZ
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?IndirectBlt@BLTENTRY@@QEAAJXZ
 *     ?InsertQueueHead@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?InsertQueueTail@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?ReleasePresentDoneEvent@BLTENTRY@@QEAAXE@Z
 *     ?ReleaseRenderingDoneEvent@BLTENTRY@@QEAAXXZ
 *     ?SignalVSyncEvent@BLTQUEUE@@AEAAXXZ
 *     ?UpdatePresentStats@BLTQUEUE@@AEAAXPEAVBLTENTRY@@PEAU__BLTWAITINFO@1@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall BLTQUEUE::ProcessBltQueue(__int64 a1, int a2, __int64 a3)
{
  int v3; // r12d
  struct BLTQUEUE::__BLTWAITINFO *v4; // rbx
  int v5; // ebp
  int v7; // eax
  struct _LIST_ENTRY *v8; // r15
  __int64 v9; // r8
  _LIST_ENTRY *Flink; // rax
  char v11; // cl
  char v12; // al
  __int64 v14; // rbx
  __int64 p_Blink; // r13
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  _DWORD *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  bool v24; // zf
  int v25; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+28h] [rbp-60h]
  _KEVENT *v28; // [rsp+90h] [rbp+8h]

  v3 = 0;
  v4 = (struct BLTQUEUE::__BLTWAITINFO *)a3;
  v5 = a2;
  if ( *(int *)(a1 + 956) < 0 )
  {
    if ( a2 == 1 )
    {
      BLTQUEUE::SignalVSyncEvent((BLTQUEUE *)a1);
    }
    BLTQUEUE::DiscardPendingPresent((BLTQUEUE *)a1);
    return *(unsigned int *)(a1 + 956);
  }
  if ( a2 == 1 )
  {
    v7 = *(_DWORD *)(a1 + 488);
    if ( v7 )
    {
      *(_DWORD *)(a1 + 488) = v7 - 1;
    }
  }
  v8 = (struct _LIST_ENTRY *)(a1 + 216);
  while ( 1 )
  {
    if ( *(_DWORD *)(a1 + 488) )
    {
      *(_DWORD *)v4 |= 2u;
    }
    KeWaitForSingleObject((PVOID)(a1 + 160), Executive, 0, 0, 0LL);
    Flink = v8->Flink;
    if ( v8->Flink == v8 )
    {
      KeReleaseMutex((PRKMUTEX)(a1 + 160), 0);
LABEL_10:
      v11 = *(_BYTE *)(a1 + 573);
      v12 = *(_BYTE *)(a1 + 574);
      if ( v11 )
      {
        if ( v12 )
        {
          *(_DWORD *)(a1 + 944) |= 2u;
          goto LABEL_17;
        }
      }
      else if ( !v12 )
      {
        goto LABEL_12;
      }
      *(_DWORD *)(a1 + 944) &= ~2u;
      if ( !v11 )
      {
LABEL_18:
        *(_WORD *)(a1 + 573) = 0;
        BLTQUEUE::FinishCommand((BLTQUEUE *)a1, 0);
        goto LABEL_12;
      }
LABEL_17:
      v14 = *(unsigned int *)(a1 + 856);
      *(LARGE_INTEGER *)(a1 + 40 * v14 + 872) = KeQueryPerformanceCounter(0LL);
      *(_DWORD *)(a1 + 40 * v14 + 880) = v5;
      goto LABEL_18;
    }
    if ( Flink->Blink != v8 || (v18 = (__int64)Flink->Flink, Flink->Flink->Blink != Flink) )
    {
      __fastfail(3u);
    }
    v8->Flink = (_LIST_ENTRY *)v18;
    *(_QWORD *)(v18 + 8) = v8;
    p_Blink = (__int64)&Flink[-1].Blink;
    if ( Flink == (_LIST_ENTRY *)8 || (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
    {
      KeReleaseMutex((PRKMUTEX)(a1 + 160), 0);
      if ( !p_Blink )
      {
        goto LABEL_10;
      }
    }
    else
    {
      LODWORD(v27) = HIDWORD(Flink[3].Flink);
      LODWORD(Timeout) = *(_DWORD *)(a1 + 260);
      McTemplateK0pqq_EtwWriteTransfer(v18, &EventBltQueueRemoveEntry, v9, *(_QWORD *)(a1 + 248), Timeout, v27);
      KeReleaseMutex((PRKMUTEX)(a1 + 160), 0);
    }
    v19 = (_DWORD *)(p_Blink + 520);
    if ( v5 == 2 )
    {
      *v19 |= 1u;
      BLTENTRY::ReleaseRenderingDoneEvent((BLTENTRY *)p_Blink, v16, v17);
    }
    if ( (*v19 & 1) != 0 )
    {
      goto LABEL_35;
    }
    v28 = *(_KEVENT **)(p_Blink + 40);
    if ( KeReadStateEvent(v28) )
    {
      *v19 |= 1u;
      BLTENTRY::ReleaseRenderingDoneEvent((BLTENTRY *)p_Blink, v20, v21);
LABEL_35:
      v4 = (struct BLTQUEUE::__BLTWAITINFO *)a3;
      goto LABEL_36;
    }
    v4 = (struct BLTQUEUE::__BLTWAITINFO *)a3;
    *(_DWORD *)a3 |= 1u;
    *(_QWORD *)(a3 + 8) = v28;
    if ( ++*(_DWORD *)(p_Blink + 524) > (unsigned int)(5 * *(_DWORD *)(a1 + 368)) / *(_DWORD *)(a1 + 372) )
    {
      *v19 |= 1u;
      *v19 |= 2u;
      *(_DWORD *)(a1 + 952) |= 4u;
      WdLogSingleEntry1(2LL, a1);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"BLTQUEUE 0x%I64x : rendering timeout hit",
        a1,
        0LL,
        0LL,
        0LL,
        0LL);
      *(_DWORD *)a3 &= ~1u;
      BLTENTRY::ReleaseRenderingDoneEvent((BLTENTRY *)p_Blink, v22, v23);
    }
LABEL_36:
    if ( v5 != 1 && (*v19 & 1) != 0 && !*(_DWORD *)(a1 + 488) && *(_DWORD *)(p_Blink + 56) && !*(_BYTE *)(a1 + 352) )
    {
      *(_DWORD *)v4 |= 2u;
    }
    if ( (*(_DWORD *)v4 & 2) != 0 || (*(_DWORD *)v4 & 1) != 0 )
    {
      break;
    }
    KeWaitForSingleObject((PVOID)(a1 + 264), Executive, 0, 0, 0LL);
    BLTQUEUE::UpdatePresentStats((BLTQUEUE *)a1, (struct BLTENTRY *)p_Blink, v4);
    if ( v5 == 1 )
    {
      BLTQUEUE::SignalVSyncEvent((BLTQUEUE *)a1);
    }
    if ( (*(_DWORD *)v4 & 2) != 0 )
    {
      BLTQUEUE::InsertQueueHead(a1, v8, p_Blink, 2LL);
      KeReleaseMutex((PRKMUTEX)(a1 + 264), 0);
      goto LABEL_12;
    }
    v5 = -1;
    if ( (*((_DWORD *)DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)a1) + 109) & 0x100) != 0 )
    {
      KeWaitForSingleObject((PVOID)(a1 + 2720), Executive, 0, 0, 0LL);
      v3 = BLTENTRY::IndirectBlt((LARGE_INTEGER *)p_Blink);
      KeReleaseMutex((PRKMUTEX)(a1 + 2720), 0);
      v4 = (struct BLTQUEUE::__BLTWAITINFO *)a3;
    }
    else
    {
      v3 = BLTENTRY::Blt((BLTENTRY *)p_Blink);
      BLTENTRY::ReleasePresentDoneEvent((BLTENTRY *)p_Blink, 1);
    }
    if ( v3 >= 0 )
    {
      v24 = *(_BYTE *)(a1 + 352) == 0;
      *(_DWORD *)(a1 + 484) = *(_DWORD *)(p_Blink + 56);
      if ( v24 )
      {
        v25 = *(_DWORD *)(p_Blink + 56);
      }
      else
      {
        v25 = 0;
      }
      *(_DWORD *)(a1 + 488) = v25;
    }
    DXGALLOCATIONREFERENCE::AssignNull((_EX_RUNDOWN_REF **)(p_Blink + 32));
    BLTQUEUE::InsertQueueTail(a1, a1 + 232, p_Blink, 1LL);
    if ( *(_BYTE *)(a1 + 574) )
    {
      *(_BYTE *)(a1 + 574) = 0;
      BLTQUEUE::FinishCommand((BLTQUEUE *)a1, v3);
    }
    KeReleaseMutex((PRKMUTEX)(a1 + 264), 0);
    if ( v3 < 0 )
    {
      BLTQUEUE::DiscardPendingPresent((BLTQUEUE *)a1);
      *(_DWORD *)(a1 + 956) = v3;
      return (unsigned int)v3;
    }
  }
  BLTQUEUE::InsertQueueHead(a1, v8, p_Blink, 2LL);
LABEL_12:
  if ( v5 == 1 )
  {
    BLTQUEUE::SignalVSyncEvent((BLTQUEUE *)a1);
  }
  return (unsigned int)v3;
}
