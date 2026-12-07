/*
 * XREFs of ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callees:
 *     ?GetThreadsWithPKL@@YAIPEAPEAPEAUtagTHREADINFO@@PEAU_TL@@PEAUtagKL@@@Z
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionImmActivateAndUnloadThreadsLayout
 *     HMAssignmentLock
 *     xxxChangeForegroundKeyboardTable
 */

void __fastcall xxxSetPKLinThreads(struct tagKL *a1, struct tagKL *a2)
{
  __int64 ThreadsWithPKL; // rsi
  __int64 v5; // r8
  struct tagTHREADINFO **v6; // r14
  __int64 *v7; // rax
  __int64 *v8[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]
  struct tagTHREADINFO **v11; // [rsp+70h] [rbp+8h] BYREF

  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  ThreadsWithPKL = (unsigned int)GetThreadsWithPKL(&v11, (struct _TL *)&v9, a2);
  if ( a1 && gptiForeground && *((struct tagKL **)gptiForeground + 56) == a2 )
  {
    xxxChangeForegroundKeyboardTable(a2, a1, 1);
  }
  if ( (_DWORD)ThreadsWithPKL )
  {
    if ( a2 )
    {
      ApiSetEditionImmActivateAndUnloadThreadsLayout(
        (__int64)v11,
        ThreadsWithPKL,
        v5,
        (__int64)a1,
        *((_DWORD *)a2 + 10));
    }
    else
    {
      v6 = v11;
      do
      {
        v7 = (__int64 *)((char *)*v6 + 448);
        v8[1] = (__int64 *)a1;
        v8[0] = v7;
        HMAssignmentLock(v8, 0);
        ++v6;
        --ThreadsWithPKL;
      }
      while ( ThreadsWithPKL );
    }
    if ( qword_1C028D558 )
    {
      qword_1C028D558(&v9);
    }
  }
  if ( a2 )
  {
    if ( *((struct tagKL **)a2 + 2) != a1 )
    {
      *(_QWORD *)(*((_QWORD *)a1 + 3) + 16LL) = *((_QWORD *)a1 + 2);
      *(_QWORD *)(*((_QWORD *)a1 + 2) + 24LL) = *((_QWORD *)a1 + 3);
      *((_QWORD *)a1 + 2) = *((_QWORD *)a2 + 2);
      *((_QWORD *)a1 + 3) = a2;
      *(_QWORD *)(*((_QWORD *)a2 + 2) + 24LL) = a1;
      *((_QWORD *)a2 + 2) = a1;
    }
  }
}
