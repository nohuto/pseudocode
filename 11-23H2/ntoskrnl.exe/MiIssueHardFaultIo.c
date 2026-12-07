/*
 * XREFs of MiIssueHardFaultIo
 * Callers:
 *     MiIssueHardFault
 *     MiPfCoalesceAndIssueIOs
 *     MiPfIssueCoalesceCandidates
 * Callees:
 *     IoPageReadEx
 *     KeSetEvent
 *     MiCopyImageExtentContents
 *     MiGetSystemRegionType
 *     MiTransferFileExtent
 *     SmPageRead
 */

__int64 __fastcall MiIssueHardFaultIo(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r10d
  __int64 v7; // rdx
  __int64 v8; // rdx
  ULONG_PTR v9; // rdx
  int v10; // esi
  char v11; // bl
  _KPROCESS *Process; // rdx
  signed __int32 v13; // eax
  _KEVENT *v14; // rsi
  int *v15; // r14
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  struct _MDL *v22; // rcx
  signed __int32 v23; // ett
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r9

  v3 = *(_DWORD *)(a1 + 192);
  if ( (v3 & 0x100) != 0 )
  {
    v24 = a1 + 272;
    v25 = (a1 + 272) | 1;
    if ( (v3 & 8) == 0 )
    {
      v25 = v24;
    }
    v26 = v25;
    if ( (a3 & 1) != 0 )
    {
      v27 = a3 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( *(_BYTE *)v27 == 1 && (*(_DWORD *)(v27 + 80) & 0x800) != 0 )
      {
        v26 = v25 | 2;
      }
    }
    v14 = (_KEVENT *)(a1 + 32);
    v15 = (int *)(a1 + 80);
    v16 = SmPageRead(
            *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(*(_QWORD *)(a1 + 248) + 40LL) >> 43) & 0x3FFLL))
                      + 200LL),
            (union _MM_STORE_KEY *)(a1 + 96),
            v26,
            a1 + 32,
            (struct _KTHREAD *)(a1 + 80));
LABEL_18:
    v17 = v16;
    if ( v16 < 0 )
    {
      *(_QWORD *)(a1 + 88) = 0LL;
      *v15 = v16;
      KeSetEvent(v14, 0, 0);
    }
    return v17;
  }
  if ( a2 )
  {
    if ( (*(_BYTE *)(**(_QWORD **)(a1 + 208) + 62LL) & 0xC) != 8 )
    {
LABEL_9:
      v10 = (v3 >> 1) & 4 | 1;
      if ( (v3 & 0x40000) == 0 )
      {
        v10 = (v3 >> 1) & 4;
      }
      if ( (v3 & 8) != 0 )
      {
        v11 = v10 | 2;
      }
      else
      {
        v11 = v10;
        if ( !a2 && (unsigned int)MiGetSystemRegionType(*(_QWORD *)(a1 + 224)) == 8 )
        {
          v11 = v10 | 2;
        }
        Process = KeGetCurrentThread()->Process;
        v13 = Process[2].Affinity.StaticBitmap[3];
        while ( v13 )
        {
          v23 = v13;
          v13 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&Process[2].Affinity.StaticBitmap[3],
                  v13 - 1,
                  v13);
          if ( v23 == v13 )
          {
            v11 |= 8u;
            break;
          }
        }
      }
      v14 = (_KEVENT *)(a1 + 32);
      v15 = (int *)(a1 + 80);
      v16 = IoPageReadEx(
              *(PFILE_OBJECT *)(a1 + 200),
              (struct _MDL *)(a1 + 272),
              (_QWORD *)(a1 + 96),
              (struct _KEVENT *)(a1 + 32),
              (struct _IO_STATUS_BLOCK *)(a1 + 80),
              v11,
              0LL);
      goto LABEL_18;
    }
    v19 = a1 + 272;
    if ( *(_QWORD *)(a1 + 256) )
    {
      v19 = *(_QWORD *)(a1 + 256);
    }
    MiCopyImageExtentContents(a1, v19);
    v20 = *(unsigned int *)(v19 + 40);
    *(_DWORD *)(a1 + 80) = 0;
    *(_QWORD *)(a1 + 88) = v20;
    KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
    return 0LL;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 248);
    if ( *(__int64 *)(v7 + 40) >= 0 )
    {
      goto LABEL_9;
    }
    v8 = *(_QWORD *)(v7 + 16);
    if ( (v8 & 0x400) == 0 )
    {
      goto LABEL_9;
    }
    if ( qword_140C65C00 && (v8 & 0x10) == 0 )
    {
      v8 &= ~qword_140C65C00;
    }
    v9 = v8 >> 16;
    if ( (*(_BYTE *)(*(_QWORD *)v9 + 62LL) & 0xC) != 8 )
    {
      goto LABEL_9;
    }
    v21 = *(_QWORD *)(a1 + 256);
    v22 = (struct _MDL *)(a1 + 272);
    if ( v21 )
    {
      v22 = *(struct _MDL **)(a1 + 256);
    }
    MiTransferFileExtent(v22, v9, a1 + 80);
    KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
    return *(unsigned int *)(a1 + 80);
  }
}
