/*
 * XREFs of xxxCsEvent
 * Callers:
 *     NtUserEvent
 *     xxxChangeMonitorFlags
 *     xxxMessageEvent
 * Callees:
 *     memmove
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     xxxSendMessage
 */

__int64 __fastcall xxxCsEvent(void *Src, unsigned __int16 a2)
{
  __int64 v4; // rdi
  _WORD *v5; // rax
  _WORD *v6; // rbx
  int v7; // edi
  __int64 v8; // rax
  int v9; // edx
  int *v10; // rax
  int *v11; // rsi
  int v12; // r15d
  __int64 i; // r14
  int j; // edi
  __int64 *v15; // rax
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int128 v21; // [rsp+30h] [rbp-78h] BYREF
  __int64 v22; // [rsp+40h] [rbp-68h]
  __int128 v23; // [rsp+50h] [rbp-58h] BYREF
  __int64 v24; // [rsp+60h] [rbp-48h]
  __int128 v25; // [rsp+68h] [rbp-40h] BYREF
  __int64 v26; // [rsp+78h] [rbp-30h]

  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v4 = (unsigned int)a2 + 8;
  v5 = (_WORD *)Win32AllocPoolWithQuotaZInit(v4, 895775573LL);
  v6 = v5;
  if ( !v5 )
  {
    return 16392LL;
  }
  memmove(v5, Src, (unsigned int)v4);
  v6[3] = a2;
  v7 = 0;
  v8 = psiiList;
  if ( psiiList )
  {
    v9 = *(_DWORD *)v6;
    do
    {
      if ( ((*(_DWORD *)(v8 + 40) & v9) == 0 || v6[2]) && ((*(_DWORD *)(v8 + 40) & v9) != 0 || !v6[2]) )
      {
        ++v7;
      }
      v8 = *(_QWORD *)(v8 + 24);
    }
    while ( v8 );
  }
  v10 = (int *)Win32AllocPoolWithQuotaZInit(8LL * v7 + 8, 912552789LL);
  v11 = v10;
  if ( !v10 )
  {
    Win32FreePool(v6);
    return 16392LL;
  }
  *v10 = v7;
  v12 = 0;
  for ( i = psiiList; i && v12 < v7; i = *(_QWORD *)(i + 24) )
  {
    if ( ((*(_DWORD *)v6 & *(_DWORD *)(i + 40)) == 0 || v6[2]) && ((*(_DWORD *)v6 & *(_DWORD *)(i + 40)) != 0 || !v6[2]) )
    {
      *(_QWORD *)&v21 = &v11[2 * v12 + 2];
      *((_QWORD *)&v21 + 1) = *(_QWORD *)(i + 48);
      HMAssignmentLock((__int64)&v21, 0LL);
      ++v12;
      v7 = *v11;
    }
  }
  PushW32ThreadLock((__int64)v6, &v25, (__int64)Win32FreePool);
  PushW32ThreadLock((__int64)v11, &v23, (__int64)DestroyEventPacketTargets);
  for ( j = 0; j < *v11; ++j )
  {
    v21 = 0LL;
    v22 = 0LL;
    v15 = (__int64 *)HMAssignmentUnlock((__int64)&v11[2 * j + 2]);
    if ( v15 )
    {
      v16 = ValidateHwnd(*v15);
      if ( v16 )
      {
        *(_QWORD *)&v21 = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = &v21;
        *((_QWORD *)&v21 + 1) = v16;
        HMLockObject(v16);
        xxxSendMessage(v16, 60LL, 0LL);
        ThreadUnlock1(v18, v17, v19);
      }
    }
  }
  PopAndFreeAlwaysW32ThreadLock((__int64)&v23);
  PopAndFreeAlwaysW32ThreadLock((__int64)&v25);
  return 0LL;
}
