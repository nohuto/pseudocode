/*
 * XREFs of ?HampAppCheckQueueInterruptiveUIChangeWorker@@YAXPEAU_HAM_APPLICATION@@K@Z
 * Callers:
 *     ?HampHostCheckQueueInterruptiveUIChangeWorker@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 */

void __fastcall HampAppCheckQueueInterruptiveUIChangeWorker(struct _HAM_APPLICATION *a1, int a2)
{
  unsigned int v4; // edx

  HampAppAcquireLockExclusive((_RTL_SRWLOCK *)a1);
  v4 = *((_DWORD *)a1 + 154) ^ (*((_DWORD *)a1 + 154) ^ (a2 << 18)) & 0x40000;
  *((_DWORD *)a1 + 154) = v4;
  if ( a2 != ((v4 >> 17) & 1) && (v4 & 0x80000) == 0 )
  {
    *((_DWORD *)a1 + 154) = v4 | 0x80000;
    if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 3) <= 1 )
    {
      __fastfail(0xEu);
    }
    TpPostWork(*((PTP_WORK *)a1 + 70));
  }
  HampAppReleaseLockExclusive(a1);
}
