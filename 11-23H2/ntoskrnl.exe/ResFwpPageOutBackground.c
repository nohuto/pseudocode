/*
 * XREFs of ResFwpPageOutBackground
 * Callers:
 *     BgpFwLibraryDisable
 *     ResFwBackgroundTransition
 *     ResFwFreeContext
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

void ResFwpPageOutBackground()
{
  _DWORD *v0; // rsi
  PVOID Pool2; // rax
  void *v2; // rdi

  if ( (dword_140C0E4B0 & 0xC00) != 0xC00 )
  {
    v0 = qword_140C0E4F8;
    if ( qword_140C0E4F8 )
    {
      if ( !qword_140C0E500 )
      {
        BgpFwReleaseLock();
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Size, 'KIGB');
        v2 = Pool2;
        if ( Pool2 )
        {
          memmove(Pool2, qword_140C0E4F8, (unsigned int)Size);
          BgpFwAcquireLock();
          if ( !qword_140C0E500 )
          {
            _InterlockedExchange64((volatile __int64 *)&qword_140C0E500, (__int64)v2);
            goto LABEL_7;
          }
          BgpFwReleaseLock();
          ExFreePoolWithTag(v2, 'KIGB');
        }
        BgpFwAcquireLock();
        return;
      }
LABEL_7:
      _InterlockedExchange64((volatile __int64 *)&qword_140C0E4F8, 0LL);
      BgpFwFreeMemory(v0);
    }
  }
}
