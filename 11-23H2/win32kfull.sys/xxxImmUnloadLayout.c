/*
 * XREFs of ?xxxImmUnloadLayout@@YAXPEAUtagTHREADINFO@@K@Z
 * Callers:
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxImmUnloadLayout(struct tagTHREADINFO *a1, int a2)
{
  __int128 *v3; // rdi
  __int64 v4; // r8
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD v10[5]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+80h] [rbp+8h] BYREF

  v10[2] = 0LL;
  v11 = 0LL;
  v3 = (__int128 *)a2;
  if ( *((_QWORD *)a1 + 99) )
  {
    v4 = *((_QWORD *)a1 + 56);
    if ( v4 )
    {
      if ( a2 != 1 || (*gpsi & 4) != 0 || (*(_WORD *)(v4 + 42) & 0xF000) == 0xE000 )
      {
        v5 = PtiCurrentShared();
        v6 = *((_QWORD *)a1 + 99);
        v10[0] = *((_QWORD *)v5 + 53);
        *((_QWORD *)v5 + 53) = v10;
        v10[1] = v6;
        HMLockObject(v6);
        xxxSendTransformableMessageTimeout(
          *((unsigned __int64 **)a1 + 99),
          0x287u,
          17LL,
          v3,
          8u,
          gdwHungAppTimeout,
          (unsigned __int64 *)&v11,
          1,
          0);
        ThreadUnlock1(v8, v7, v9);
      }
    }
  }
}
