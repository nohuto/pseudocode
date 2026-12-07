/*
 * XREFs of ResFwBackgroundTransition
 * Callers:
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryEnable
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     ExFreePoolWithTag
 *     memmove
 *     ResFwpPageOutBackground
 */

void __fastcall ResFwBackgroundTransition(int a1)
{
  int v1; // ecx
  _DWORD *v2; // rcx
  PVOID v3; // rbx
  __int64 Memory; // rax
  _DWORD *v5; // rbx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      if ( v1 == 1 && (dword_140C0E4B0 & 0xC00) != 0xC00 )
      {
        v2 = qword_140C0E4F8;
        if ( qword_140C0E4F8 )
        {
          _InterlockedExchange64((volatile __int64 *)&qword_140C0E4F8, 0LL);
          BgpFwFreeMemory(v2);
        }
        v3 = qword_140C0E500;
        if ( qword_140C0E500 )
        {
          _InterlockedExchange64((volatile __int64 *)&qword_140C0E500, 0LL);
          BgpFwReleaseLock();
          ExFreePoolWithTag(v3, 'KIGB');
          BgpFwAcquireLock();
        }
        LODWORD(Size) = 0;
      }
    }
    else
    {
      ResFwpPageOutBackground();
    }
  }
  else if ( (dword_140C0E4B0 & 0xC00) != 0xC00 && (dword_140C0E4B0 & 0x100000) == 0 )
  {
    if ( qword_140C0E500 )
    {
      Memory = BgpFwAllocateMemory((unsigned int)Size);
      v5 = (_DWORD *)Memory;
      if ( Memory )
      {
        BgpFwReleaseLock();
        memmove(v5, qword_140C0E500, (unsigned int)Size);
        BgpFwAcquireLock();
        if ( qword_140C0E4F8 )
        {
          BgpFwFreeMemory(v5);
        }
        else
        {
          _InterlockedExchange64((volatile __int64 *)&qword_140C0E4F8, (__int64)v5);
        }
      }
    }
  }
}
