/*
 * XREFs of ?UnqueuePTPMouseEvent@CPTPProcessor@@CA_NPEAUtagPTPMOUSEEVENT@@0PEA_N@Z
 * Callers:
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 * Callees:
 *     RIMLockExclusive
 */

char __fastcall CPTPProcessor::UnqueuePTPMouseEvent(struct tagPTPMOUSEEVENT *a1, struct tagPTPMOUSEEVENT *a2, bool *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rsi
  char v10; // r14
  __int64 v11; // r13
  unsigned int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // rax
  unsigned __int64 v19; // rcx

  v6 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v6 + 3600));
  *a3 = 0;
  v9 = SGDGetUserSessionState(v7);
  if ( *(_DWORD *)(v9 + 3596) )
  {
    v10 = 1;
    v11 = SGDGetUserSessionState(v8);
    v12 = (*(_BYTE *)(v11 + 3592) - *(_BYTE *)(v9 + 3596) + 1) & 0x3F;
    v14 = SGDGetUserSessionState(v13);
    v15 = (unsigned __int64)v12 << 7;
    *(_OWORD *)a1 = *(_OWORD *)(v15 + v14 + 3616);
    *((_OWORD *)a1 + 1) = *(_OWORD *)(v15 + v14 + 3632);
    *((_OWORD *)a1 + 2) = *(_OWORD *)(v15 + v14 + 3648);
    *((_OWORD *)a1 + 3) = *(_OWORD *)(v15 + v14 + 3664);
    *((_OWORD *)a1 + 4) = *(_OWORD *)(v15 + v14 + 3680);
    *((_OWORD *)a1 + 5) = *(_OWORD *)(v15 + v14 + 3696);
    *((_OWORD *)a1 + 6) = *(_OWORD *)(v15 + v14 + 3712);
    *((_OWORD *)a1 + 7) = *(_OWORD *)(v15 + v14 + 3728);
    v16 = *(_DWORD *)(v9 + 3596) - 1;
    *(_DWORD *)(v9 + 3596) = v16;
    if ( v16 )
    {
      v17 = ((unsigned __int8)*(_DWORD *)(v11 + 3592) - (_BYTE)v16 + 1) & 0x3F;
      v18 = SGDGetUserSessionState(v15);
      v19 = (unsigned __int64)v17 << 7;
      *a3 = 1;
      *(_OWORD *)a2 = *(_OWORD *)(v19 + v18 + 3616);
      *((_OWORD *)a2 + 1) = *(_OWORD *)(v19 + v18 + 3632);
      *((_OWORD *)a2 + 2) = *(_OWORD *)(v19 + v18 + 3648);
      *((_OWORD *)a2 + 3) = *(_OWORD *)(v19 + v18 + 3664);
      *((_OWORD *)a2 + 4) = *(_OWORD *)(v19 + v18 + 3680);
      *((_OWORD *)a2 + 5) = *(_OWORD *)(v19 + v18 + 3696);
      *((_OWORD *)a2 + 6) = *(_OWORD *)(v19 + v18 + 3712);
      *((_OWORD *)a2 + 7) = *(_OWORD *)(v19 + v18 + 3728);
    }
  }
  else
  {
    v10 = 0;
  }
  *(_QWORD *)(v6 + 3608) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 3600), 0);
  KeLeaveCriticalRegion();
  return v10;
}
