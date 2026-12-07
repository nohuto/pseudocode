/*
 * XREFs of ?xxxUpdateOtherThreadsWindows@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callers:
 *     ?xxxUpdateOtherThreadsWindows@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxUpdateThreadsWindows@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAUHRGN__@@@Z
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxUpdateOtherThreadsWindows@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ThreadLockExchangeAlways
 */

void __fastcall xxxUpdateOtherThreadsWindows(struct tagWND **a1, HRGN a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  struct tagWND *v6; // rbx
  __int64 v7; // rcx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v8[2] = 0LL;
  if ( !*((_QWORD *)PtiCurrentShared() + 58)
    || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) == 0 )
  {
    xxxRedrawHungWindow((struct tagWND *)a1, (__int64)a2);
    if ( (*((_BYTE *)a1[5] + 31) & 2) != 0 )
    {
      v6 = a1[14];
      v7 = gptiCurrent;
      v8[0] = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = v8;
      v8[1] = 0LL;
      while ( v6 )
      {
        ThreadLockExchangeAlways((__int64)v6, (__int64)v8);
        xxxUpdateOtherThreadsWindows(v6, a2);
        v6 = (struct tagWND *)*((_QWORD *)v6 + 11);
      }
      ThreadUnlock1(v7, v4, v5);
    }
  }
}
