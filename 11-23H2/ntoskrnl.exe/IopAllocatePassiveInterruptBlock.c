/*
 * XREFs of IopAllocatePassiveInterruptBlock
 * Callers:
 *     IopConnectInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopFindPassiveInterruptBlock
 *     IopInsertPassiveInterruptBlock
 *     KeInitializeDpc
 *     KeInitializeEvent
 */

__int64 __fastcall IopAllocatePassiveInterruptBlock(_DWORD *a1, _OWORD *a2)
{
  bool v2; // zf
  int v5; // eax
  int v6; // esi
  char *Pool2; // rax
  char *v8; // rbx
  int v9; // eax
  int inserted; // edi
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1 == 1;
  v12 = 0;
  if ( v2 && ((v5 = a1[2]) == 0 || v5 == 3) )
  {
    v6 = a1[3];
    if ( IopFindPassiveInterruptBlock(v6) )
    {
      return 0;
    }
    else
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC8uLL, 'bipK');
      v8 = Pool2;
      if ( Pool2 )
      {
        *((_QWORD *)Pool2 + 1) = Pool2;
        *(_QWORD *)Pool2 = Pool2;
        *((_DWORD *)Pool2 + 4) = a1[2];
        *((_DWORD *)Pool2 + 5) = v6;
        *((_DWORD *)Pool2 + 8) = a1[6];
        *(_OWORD *)(Pool2 + 40) = *a2;
        v9 = a1[2];
        if ( v9 )
        {
          if ( v9 == 3 )
          {
            v8[28] = 0;
          }
        }
        else
        {
          *((_DWORD *)v8 + 6) = a1[16];
          v8[28] = ((__int64 (__fastcall *)(_QWORD))off_140C01B90[0])(0LL);
        }
        KeInitializeEvent((PRKEVENT)v8 + 7, SynchronizationEvent, 1u);
        KeInitializeDpc((PRKDPC)(v8 + 104), IopPassiveInterruptDpc, v8);
        *((_QWORD *)v8 + 7) = 0LL;
        *((_QWORD *)v8 + 9) = 0LL;
        *((_QWORD *)v8 + 11) = IopPassiveInterruptWorker;
        *((_QWORD *)v8 + 12) = v8;
        v8[105] = 2;
        inserted = IopInsertPassiveInterruptBlock(v8, &v12);
        if ( inserted < 0 || !v12 )
        {
          ExFreePoolWithTag(v8, 'bipK');
        }
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741585;
  }
  return (unsigned int)inserted;
}
