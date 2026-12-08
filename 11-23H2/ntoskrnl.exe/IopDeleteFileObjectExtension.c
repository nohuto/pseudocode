/*
 * XREFs of IopDeleteFileObjectExtension
 * Callers:
 *     IopDeleteFile
 *     IopParseDevice
 * Callees:
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     FsRtlFreeExtraCreateParameter
 *     IopCleanupNotifications
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PspAdjustKeepAliveCountProcess
 *     PsReleaseSiloHardReference
 */

void __fastcall IopDeleteFileObjectExtension(PFILE_OBJECT a1)
{
  _DWORD *FileObjectExtension; // rsi
  __int64 i; // rdi
  _QWORD *v4; // r15
  _QWORD *v5; // rbx
  void *v6; // rcx
  _QWORD *v7; // rbx
  void *v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  PESILO *v11; // rbx
  PESILO v12; // rcx
  ULONG v13; // edx
  __int64 v14; // rax
  _QWORD **v15; // r14
  _QWORD *v16; // rbx
  void *v17; // rcx
  _BYTE *v18; // rbp
  _QWORD *v19; // r14
  unsigned __int64 v20; // r12
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r10
  int v24; // eax
  bool v25; // zf
  _QWORD *v26; // rcx
  _QWORD *v27; // rbx
  char v28; // [rsp+50h] [rbp+8h]

  FileObjectExtension = a1->FileObjectExtension;
  if ( FileObjectExtension == IopRevocationExtension )
  {
    return;
  }
  for ( i = 0LL; i < 10; ++i )
  {
    while ( 1 )
    {
      if ( !*(_QWORD *)&FileObjectExtension[2 * i + 2] )
      {
        goto LABEL_4;
      }
      if ( i == 4 )
      {
        v15 = (_QWORD **)*((_QWORD *)FileObjectExtension + 5);
        v16 = *v15;
        while ( v16 != v15 )
        {
          v17 = v16;
          v16 = (_QWORD *)*v16;
          ExFreePoolWithTag(v17, 0);
        }
        goto LABEL_29;
      }
      if ( !i )
      {
        break;
      }
      if ( i != 5 )
      {
        switch ( i )
        {
          case 1LL:
            v4 = (_QWORD *)*((_QWORD *)FileObjectExtension + 2);
            v5 = (_QWORD *)v4[2];
            while ( v5 )
            {
              v6 = v5;
              v5 = (_QWORD *)*v5;
              ExFreePoolWithTag(v6, 0);
            }
            v7 = (_QWORD *)v4[3];
            while ( v7 )
            {
              v18 = (_BYTE *)v7[3];
              v19 = v7;
              v7 = (_QWORD *)*v7;
              v20 = KeAcquireSpinLockRaiseToDpc(qword_140C5DE90);
              v28 = v18[18];
              if ( v18[16] == 1 )
              {
                v18[17] = 1;
              }
              else
              {
                ExFreePoolWithTag(v18, 0);
              }
              KxReleaseSpinLock((volatile signed __int64 *)qword_140C5DE90);
              if ( (_DWORD)KiIrqlFlags )
              {
                CurrentIrql = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                  && CurrentIrql <= 0xFu
                  && (unsigned __int8)v20 <= 0xFu
                  && CurrentIrql >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  SchedulerAssist = CurrentPrcb->SchedulerAssist;
                  v24 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
                  v25 = (v24 & SchedulerAssist[5]) == 0;
                  SchedulerAssist[5] &= v24;
                  if ( v25 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
              }
              __writecr8(v20);
              if ( *((_DWORD *)v19 + 4) )
              {
                PspAdjustKeepAliveCountProcess(v19[1], -1, (__int64)a1, v28);
                ObfDereferenceObject((PVOID)v19[1]);
              }
              ExFreePoolWithTag(v19, 0);
            }
            v8 = (void *)v4[1];
            if ( v8 )
            {
              ObfDereferenceObject(v8);
            }
            goto LABEL_29;
          case 6LL:
            ExFreeToNPagedLookasideList(&IopOplockFoExtLookasideList, *((PVOID *)FileObjectExtension + 7));
            goto LABEL_15;
          case 2LL:
            v26 = *(_QWORD **)(*((_QWORD *)FileObjectExtension + 3) + 40LL);
            if ( v26 )
            {
              do
              {
                v27 = (_QWORD *)v26[5];
                ExFreePoolWithTag(v26, 0);
                v26 = v27;
              }
              while ( v27 );
            }
            goto LABEL_29;
        }
        if ( i != 7 )
        {
          if ( i == 8 )
          {
            ObfDereferenceObjectWithTag(**((PVOID **)FileObjectExtension + 9), 'oFoI');
          }
          goto LABEL_29;
        }
        v9 = *((_QWORD *)FileObjectExtension + 8);
        v10 = *(_DWORD *)(v9 + 4);
        v11 = (PESILO *)(v9 + 8);
        if ( (v10 & 1) != 0 )
        {
          *(_DWORD *)(v9 + 4) = v10 & 0xFFFFFFFE;
          PsReleaseSiloHardReference(*v11);
        }
        v12 = *v11;
        v13 = 1884516169;
        goto LABEL_28;
      }
      FsRtlFreeExtraCreateParameter(*((PVOID *)FileObjectExtension + 6));
LABEL_15:
      ++i;
    }
    v14 = *((_QWORD *)FileObjectExtension + 1);
    if ( !v14 )
    {
      goto LABEL_29;
    }
    v12 = *(PESILO *)(v14 + 8);
    if ( !v12 )
    {
      goto LABEL_29;
    }
    v13 = 1953261124;
LABEL_28:
    ObDereferenceObjectDeferDeleteWithTag(v12, v13);
LABEL_29:
    ExFreePoolWithTag(*(PVOID *)&FileObjectExtension[2 * i + 2], 0);
LABEL_4:
    ;
  }
  if ( (*FileObjectExtension & 2) != 0 )
  {
    IopCleanupNotifications(a1->DeviceObject->DriverObject, a1);
  }
  ExFreePoolWithTag(FileObjectExtension, 0);
}
