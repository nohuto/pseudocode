/*
 * XREFs of ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 * Callers:
 *     xxxSBTrackInit
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SetOrClrWF
 *     SystoChar
 *     xxxCallMsgFilter
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxTranslateMessage
 *     xxxWindowEvent
 */

void __fastcall xxxSBTrackLoop(struct tagWND *a1, __int64 a2, struct tagSBCALC *a3)
{
  __int64 v6; // rdi
  void (__fastcall *v7)(struct tagWND *, __int64, _QWORD, __int64, struct tagSBCALC *); // rbp
  struct tagWND *v8; // rdx
  int v9; // ecx
  unsigned int v10; // r8d
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // r9
  void (__fastcall *v15)(struct tagWND *, _QWORD, _QWORD, __int64, struct tagSBCALC *); // r10
  __int64 v16; // rdx
  __int128 v17; // [rsp+30h] [rbp-48h] BYREF
  __int128 v18; // [rsp+40h] [rbp-38h]
  __int128 v19; // [rsp+50h] [rbp-28h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v6 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 728LL);
  if ( v6 )
  {
    v7 = *(void (__fastcall **)(struct tagWND *, __int64, _QWORD, __int64, struct tagSBCALC *))(v6 + 48);
    if ( v7 )
    {
      if ( (*(_DWORD *)v6 & 2) != 0 )
      {
        SetOrClrWF(1, a1, 0x620u, 1);
      }
      if ( gpqForeground )
      {
        v8 = *(struct tagWND **)(gpqForeground + 120LL);
        if ( v8 )
        {
          if ( gpqForeground == *(_QWORD *)(gptiCurrent + 440LL) )
          {
            v9 = 33;
            if ( *((_QWORD *)v8 + 2) == gptiCurrent )
            {
              v8 = a1;
            }
            else
            {
              v9 = 49;
            }
            xxxWindowEvent(0x80000004, v8, 0, 3, v9);
          }
        }
      }
      if ( (*(_DWORD *)v6 & 4) != 0 )
      {
        v10 = -4;
      }
      else
      {
        v10 = ((*(_DWORD *)v6 & 2) != 0) | 0xFFFFFFFA;
      }
      xxxWindowEvent(0x12u, a1, v10, 0, 0);
      v7(a1, 513LL, 0LL, a2, a3);
      while ( *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) == a1
           && (unsigned int)xxxInternalGetMessage(&v17, 0LL, 0, 0, 1, 1) )
      {
        if ( !(unsigned int)xxxCallMsgFilter((unsigned int *)&v17, 5u) )
        {
          if ( (_QWORD)v17 == *(_QWORD *)a1
            && ((unsigned int)(DWORD2(v17) - 512) <= 0xE || (unsigned int)(DWORD2(v17) - 256) <= 9) )
          {
            v12 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 728LL);
            if ( !v12 || !*(_QWORD *)(v12 + 48) )
            {
              return;
            }
            v13 = SystoChar(DWORD2(v17), SDWORD2(v18), v11, *((__int64 *)&v18 + 1));
            v15(a1, v13, v18, v14, a3);
          }
          else
          {
            xxxTranslateMessage((__int64)&v17, 0);
            xxxDispatchMessage((__int64)&v17, v16);
          }
        }
      }
    }
  }
}
