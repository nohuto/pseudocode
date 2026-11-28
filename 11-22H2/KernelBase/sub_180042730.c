/*
 * XREFs of sub_180042730 @ 0x180042730
 * Callers:
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 * Callees:
 *     sub_180041A5C @ 0x180041A5C (sub_180041A5C.c)
 *     sub_18005D910 @ 0x18005D910 (sub_18005D910.c)
 *     sub_18014ECA4 @ 0x18014ECA4 (sub_18014ECA4.c)
 */

bool __fastcall sub_180042730(__int64 a1, int a2, __int64 a3)
{
  int v3; // edx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // ebx

  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 == 2 && dword_180383C68 )
      {
        RtlRunOnceExecuteOnce(&RunOnce, InitFn, 0LL, 0LL);
        return (int)sub_18005D910(v5, 1LL) >= 0;
      }
    }
    else
    {
      if ( !dword_180383CC8 )
      {
        dword_180384E64 = 1;
        sub_180041A5C();
      }
      _InterlockedIncrement(&dword_180383CC8);
    }
    return 1;
  }
  if ( _InterlockedDecrement(&dword_180383CC8) )
    return 1;
  if ( a3 || (unsigned int)sub_18014ECA4() )
  {
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( EventHandle )
    {
      NtClose(EventHandle);
      EventHandle = 0LL;
    }
    RtlRunOnceInitialize(&stru_180383C48);
    RtlRunOnceExecuteOnce(&RunOnce, InitFn, 0LL, 0LL);
    v7 = sub_18005D910(v6, 2LL);
    RtlRunOnceInitialize(&RunOnce);
    if ( v7 >= 0 )
      return 1;
  }
  return 0;
}
