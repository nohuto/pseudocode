/*
 * XREFs of ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     ?Cursor_DaemonTimeRateChanged@@YAXW4RitTimerRate@@@Z
 * Callees:
 *     InternalSetTimer
 *     zzzUpdateCursorImage
 */

void __fastcall zzzAnimateCursor(struct tagWND *a1, __int64 a2, __int64 a3)
{
  struct tagCURSOR *v3; // rbp
  CCursorSizes *v5; // rdi
  __int64 v6; // rsi
  int v7; // r14d
  unsigned __int64 *v8; // rbx
  int v9; // edi
  __int64 v10; // r9
  signed int v11; // r8d
  int v12; // eax
  __int64 v13; // rcx
  signed int v14; // eax
  struct tagCURSOR *v15; // r14
  int *v16; // r14
  signed int v17; // edi
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  int v25; // r10d
  unsigned int v26; // eax
  __int128 v27; // [rsp+30h] [rbp-38h] BYREF
  __int64 v28; // [rsp+40h] [rbp-28h]

  v3 = gpcurLogCurrent;
  v27 = 0LL;
  v28 = 0LL;
  if ( !gpcurLogCurrent )
  {
    goto LABEL_31;
  }
  v5 = gpCursorSizes;
  v6 = 0LL;
  v7 = 0x7FFFFFFF;
  v8 = (unsigned __int64 *)((char *)gpCursorSizes + 64);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v8, 0);
  v9 = *(_DWORD *)v5;
  if ( KeGetCurrentThread() == (struct _KTHREAD *)v8[1] )
  {
    v8[1] = 0LL;
    ExReleasePushLockExclusiveEx(v8, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v8, 0);
  }
  KeLeaveCriticalRegion();
  v10 = *((_QWORD *)v3 + 6);
  if ( !v10 )
  {
    goto LABEL_31;
  }
  do
  {
    v11 = v7;
    v12 = *(_DWORD *)(v10 + 76) - v9;
    v13 = v10;
    v10 = *(_QWORD *)(v10 + 40);
    v14 = abs32(v12);
    if ( v14 < v7 )
    {
      v7 = v14;
    }
    if ( v14 >= v11 )
    {
      v13 = v6;
    }
    v6 = v13;
  }
  while ( v10 );
  if ( v13 )
  {
    v15 = (struct tagCURSOR *)v13;
  }
  else
  {
LABEL_31:
    v6 = (__int64)v3;
    v15 = v3;
    if ( !v3 )
    {
LABEL_32:
      gdwLastAniTick = 0;
      return;
    }
  }
  if ( (*(_DWORD *)(v6 + 80) & 8) == 0 || !*(_QWORD *)(v6 + 112) )
  {
    goto LABEL_32;
  }
  if ( gdwLastAniTick )
  {
    v16 = (int *)(v6 + 120);
    v17 = 0;
    if ( (int)(((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
             - 100 * *(_DWORD *)(*(_QWORD *)(v6 + 112) + 4LL * *(int *)(v6 + 120)) / 6u
             - gdwLastAniTick) >= 0 )
    {
      v17 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
          - 100 * *(_DWORD *)(*(_QWORD *)(v6 + 112) + 4LL * *(int *)(v6 + 120)) / 6u
          - gdwLastAniTick;
    }
  }
  else
  {
    v17 = 0;
    v16 = (int *)((char *)v15 + 120);
  }
  v18 = 0;
  if ( *v16 + 1 < *(_DWORD *)(v6 + 92) )
  {
    v18 = *v16 + 1;
  }
  *v16 = v18;
  ThreadLockAlways(v6, (__int64)&v27);
  if ( a3 )
  {
    zzzUpdateCursorImage();
  }
  v21 = *(_QWORD *)(v6 + 112);
  v22 = (unsigned int)(100 * *(_DWORD *)(v21 + 4LL * v18));
  LODWORD(v19) = (2863311531u * (unsigned __int64)(unsigned int)v22) >> 32;
  v23 = (unsigned int)v22 / 6;
  if ( (int)((unsigned int)v22 / 6) <= v17 )
  {
    v25 = *(_DWORD *)(v6 + 92);
    LODWORD(v20) = *v16;
    do
    {
      v26 = v20 + 1;
      v17 -= v23;
      v20 = 0LL;
      if ( (int)v26 < v25 )
      {
        v20 = v26;
      }
      *v16 = v20;
      v22 = (unsigned int)(100 * *(_DWORD *)(v21 + 4LL * (int)v20));
      LODWORD(v19) = (2863311531u * (unsigned __int64)(unsigned int)v22) >> 32;
      v23 = (unsigned int)v22 / 6;
    }
    while ( (int)((unsigned int)v22 / 6) <= v17 );
  }
  ThreadUnlock1(v22, v19, v20);
  v24 = v23 - v17;
  gdwLastAniTick = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v17;
  if ( (gdwRITdaemonLockState & 1) != 0 )
  {
    v24 = 864000000;
  }
  gtmridAniCursor = InternalSetTimer(
                      0LL,
                      gtmridAniCursor,
                      v24,
                      (__int64)zzzAnimateCursor,
                      (gdwRITdaemonLockState & 1) != 0 ? 0x36EE80 : 0,
                      20);
}
